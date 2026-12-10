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

// Function: sub_00173BC0
// Address: 0x173bc0 - 0x173c40
void sub_00173BC0_0x173bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173BC0_0x173bc0");
#endif

    switch (ctx->pc) {
        case 0x173be0u: goto label_173be0;
        case 0x173c04u: goto label_173c04;
        case 0x173c18u: goto label_173c18;
        default: break;
    }

    ctx->pc = 0x173bc0u;

    // 0x173bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173bc4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173BC4u;
    {
        const bool branch_taken_0x173bc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BC4u;
        // 0x173bc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173bc4) {
            ctx->pc = 0x173BE0u;
            goto label_173be0;
        }
    }
    ctx->pc = 0x173BCCu;
    // 0x173bcc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173bd0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173bd4: 0x2484e6d8  addiu       $a0, $a0, -0x1928
    ctx->pc = 0x173bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960856));
    // 0x173bd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x173BD8u;
    {
        const bool branch_taken_0x173bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BD8u;
        // 0x173bdc: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173bd8) {
            ctx->pc = 0x173BFCu;
            goto label_173bfc;
        }
    }
    ctx->pc = 0x173BE0u;
label_173be0:
    // 0x173be0: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173be0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x173be4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x173BE4u;
    {
        const bool branch_taken_0x173be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173be4) {
            ctx->pc = 0x173BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173BE4u;
            // 0x173be8: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173C10u;
            goto label_173c10;
        }
    }
    ctx->pc = 0x173BECu;
    // 0x173bec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173bf0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173bf4: 0x2484e6e8  addiu       $a0, $a0, -0x1918
    ctx->pc = 0x173bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960872));
    // 0x173bf8: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_173bfc:
    // 0x173bfc: 0xc05cb98  jal         func_172E60
    ctx->pc = 0x173BFCu;
    SET_GPR_U32(ctx, 31, 0x173C04u);
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173BFCu, 0x173C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C04u;
label_173c04:
    // 0x173c04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x173C04u;
    {
        const bool branch_taken_0x173c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C04u;
        // 0x173c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c04) {
            ctx->pc = 0x173C34u;
            goto label_173c34;
        }
    }
    ctx->pc = 0x173C0Cu;
    // 0x173c0c: 0x0  nop
    ctx->pc = 0x173c0cu;
    // NOP
label_173c10:
    // 0x173c10: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x173C10u;
    {
        const bool branch_taken_0x173c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C10u;
        // 0x173c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c10) {
            ctx->pc = 0x173C34u;
            goto label_173c34;
        }
    }
    ctx->pc = 0x173C18u;
label_173c18:
    // 0x173c18: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x173c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x173c1c: 0x0  nop
    ctx->pc = 0x173c1cu;
    // NOP
    // 0x173c20: 0x0  nop
    ctx->pc = 0x173c20u;
    // NOP
    // 0x173c24: 0x0  nop
    ctx->pc = 0x173c24u;
    // NOP
    // 0x173c28: 0x0  nop
    ctx->pc = 0x173c28u;
    // NOP
    // 0x173c2c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173C2Cu;
    {
        const bool branch_taken_0x173c2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C2Cu;
        // 0x173c30: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c2c) {
            ctx->pc = 0x173C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173c18;
        }
    }
    ctx->pc = 0x173C34u;
label_173c34:
    // 0x173c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173c38: 0x3e00008  jr          $ra
    ctx->pc = 0x173C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C38u;
        // 0x173c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C40u;
}
