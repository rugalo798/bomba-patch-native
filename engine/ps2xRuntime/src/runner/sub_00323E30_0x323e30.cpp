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

// Function: sub_00323E30
// Address: 0x323e30 - 0x323e80
void sub_00323E30_0x323e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323E30_0x323e30");
#endif

    switch (ctx->pc) {
        case 0x323e5cu: goto label_323e5c;
        case 0x323e68u: goto label_323e68;
        default: break;
    }

    ctx->pc = 0x323e30u;

    // 0x323e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x323e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x323e34: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x323e38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x323e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x323e3c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x323e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x323e40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x323e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x323e44: 0x24a53880  addiu       $a1, $a1, 0x3880
    ctx->pc = 0x323e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14464));
    // 0x323e48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x323e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e4c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x323e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x323e50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x323e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x323e54: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x323E54u;
    SET_GPR_U32(ctx, 31, 0x323E5Cu);
    ctx->pc = 0x323E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323E54u;
    // 0x323e58: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x323E54u, 0x323E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323E5Cu;
label_323e5c:
    // 0x323e5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x323e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323e60: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x323E60u;
    SET_GPR_U32(ctx, 31, 0x323E68u);
    ctx->pc = 0x323E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323E60u;
    // 0x323e64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x323E60u, 0x323E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323E68u;
label_323e68:
    // 0x323e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x323e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x323e6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x323e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323e70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x323e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x323e74: 0x3e00008  jr          $ra
    ctx->pc = 0x323E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323E74u;
        // 0x323e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323E7Cu;
    // 0x323e7c: 0x0  nop
    ctx->pc = 0x323e7cu;
    // NOP
    ctx->pc = 0x323e80u;
}
