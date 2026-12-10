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

// Function: sub_0015BC08
// Address: 0x15bc08 - 0x15bc90
void sub_0015BC08_0x15bc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BC08_0x15bc08");
#endif

    switch (ctx->pc) {
        case 0x15bc24u: goto label_15bc24;
        case 0x15bc38u: goto label_15bc38;
        case 0x15bc40u: goto label_15bc40;
        case 0x15bc5cu: goto label_15bc5c;
        default: break;
    }

    ctx->pc = 0x15bc08u;

    // 0x15bc08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15bc0c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bc10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15bc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15bc14: 0x2450e11c  addiu       $s0, $v0, -0x1EE4
    ctx->pc = 0x15bc14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959388));
    // 0x15bc18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15bc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15bc1c: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15BC1Cu;
    SET_GPR_U32(ctx, 31, 0x15BC24u);
    ctx->pc = 0x15BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BC1Cu;
    // 0x15bc20: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15BC1Cu, 0x15BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BC24u;
label_15bc24:
    // 0x15bc24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bc28: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15BC28u;
    {
        const bool branch_taken_0x15bc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15bc28) {
            ctx->pc = 0x15BC38u;
            goto label_15bc38;
        }
    }
    ctx->pc = 0x15BC30u;
    // 0x15bc30: 0xc056b5e  jal         func_15AD78
    ctx->pc = 0x15BC30u;
    SET_GPR_U32(ctx, 31, 0x15BC38u);
    ctx->pc = 0x15BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BC30u;
    // 0x15bc34: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AD78u, 0x15BC30u, 0x15BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BC38u;
label_15bc38:
    // 0x15bc38: 0xc056ca0  jal         func_15B280
    ctx->pc = 0x15BC38u;
    SET_GPR_U32(ctx, 31, 0x15BC40u);
    ctx->pc = 0x15B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B280u, 0x15BC38u, 0x15BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BC40u;
label_15bc40:
    // 0x15bc40: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15bc44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bc48: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x15BC48u;
    {
        const bool branch_taken_0x15bc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x15BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC48u;
        // 0x15bc4c: 0x2470e120  addiu       $s0, $v1, -0x1EE0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bc48) {
            ctx->pc = 0x15BC80u;
            goto label_15bc80;
        }
    }
    ctx->pc = 0x15BC50u;
    // 0x15bc50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15bc50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bc54: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15BC54u;
    SET_GPR_U32(ctx, 31, 0x15BC5Cu);
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15BC54u, 0x15BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BC5Cu;
label_15bc5c:
    // 0x15bc5c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bc60: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15BC60u;
    {
        const bool branch_taken_0x15bc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15bc60) {
            ctx->pc = 0x15BC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BC60u;
            // 0x15bc64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BC84u;
            goto label_15bc84;
        }
    }
    ctx->pc = 0x15BC68u;
    // 0x15bc68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15bc6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15bc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15bc70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15bc70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bc74: 0x8056b5e  j           func_15AD78
    ctx->pc = 0x15BC74u;
    ctx->pc = 0x15BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BC74u;
    // 0x15bc78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AD78u;
    sub_0015AD78_0x15ad78(rdram, ctx, runtime); return;
    ctx->pc = 0x15BC7Cu;
    // 0x15bc7c: 0x0  nop
    ctx->pc = 0x15bc7cu;
    // NOP
label_15bc80:
    // 0x15bc80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15bc80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15bc84:
    // 0x15bc84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x15BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC88u;
        // 0x15bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BC90u;
}
