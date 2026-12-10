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

// Function: sub_0024EE20
// Address: 0x24ee20 - 0x24ee70
void sub_0024EE20_0x24ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EE20_0x24ee20");
#endif

    switch (ctx->pc) {
        case 0x24ee30u: goto label_24ee30;
        case 0x24ee48u: goto label_24ee48;
        case 0x24ee50u: goto label_24ee50;
        default: break;
    }

    ctx->pc = 0x24ee20u;

    // 0x24ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ee24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ee28: 0xc095168  jal         func_2545A0
    ctx->pc = 0x24EE28u;
    SET_GPR_U32(ctx, 31, 0x24EE30u);
    ctx->pc = 0x24EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE28u;
    // 0x24ee2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x24EE28u, 0x24EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE30u;
label_24ee30:
    // 0x24ee30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ee34: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24ee34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24ee38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ee3c: 0xac62c954  sw          $v0, -0x36AC($v1)
    ctx->pc = 0x24ee3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C954u, _value); } while (0);
    // 0x24ee40: 0xc095170  jal         func_2545C0
    ctx->pc = 0x24EE40u;
    SET_GPR_U32(ctx, 31, 0x24EE48u);
    ctx->pc = 0x24EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE40u;
    // 0x24ee44: 0x24a5c958  addiu       $a1, $a1, -0x36A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x24EE40u, 0x24EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE48u;
label_24ee48:
    // 0x24ee48: 0xc095150  jal         func_254540
    ctx->pc = 0x24EE48u;
    SET_GPR_U32(ctx, 31, 0x24EE50u);
    ctx->pc = 0x24EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE48u;
    // 0x24ee4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x24EE48u, 0x24EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE50u;
label_24ee50:
    // 0x24ee50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ee54: 0xac62c95c  sw          $v0, -0x36A4($v1)
    ctx->pc = 0x24ee54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C95Cu, _value); } while (0);
    // 0x24ee58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ee58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ee5c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE5Cu;
        // 0x24ee60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE64u;
    // 0x24ee64: 0x0  nop
    ctx->pc = 0x24ee64u;
    // NOP
    // 0x24ee68: 0x0  nop
    ctx->pc = 0x24ee68u;
    // NOP
    // 0x24ee6c: 0x0  nop
    ctx->pc = 0x24ee6cu;
    // NOP
    ctx->pc = 0x24ee70u;
}
