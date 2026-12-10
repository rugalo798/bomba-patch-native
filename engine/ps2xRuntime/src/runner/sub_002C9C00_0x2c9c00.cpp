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

// Function: sub_002C9C00
// Address: 0x2c9c00 - 0x2c9c60
void sub_002C9C00_0x2c9c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9C00_0x2c9c00");
#endif

    switch (ctx->pc) {
        case 0x2c9c24u: goto label_2c9c24;
        case 0x2c9c30u: goto label_2c9c30;
        case 0x2c9c38u: goto label_2c9c38;
        case 0x2c9c48u: goto label_2c9c48;
        default: break;
    }

    ctx->pc = 0x2c9c00u;

    // 0x2c9c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c9c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c9c04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c9c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9c08: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C9C08u;
    {
        const bool branch_taken_0x2c9c08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C08u;
        // 0x2c9c0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c08) {
            ctx->pc = 0x2C9C38u;
            goto label_2c9c38;
        }
    }
    ctx->pc = 0x2C9C10u;
    // 0x2c9c10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c9c14: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9C14u;
    {
        const bool branch_taken_0x2c9c14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c9c14) {
            ctx->pc = 0x2C9C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9C14u;
            // 0x2c9c18: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9C24u;
            goto label_2c9c24;
        }
    }
    ctx->pc = 0x2C9C1Cu;
    // 0x2c9c1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C9C1Cu;
    {
        const bool branch_taken_0x2c9c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C1Cu;
        // 0x2c9c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c1c) {
            ctx->pc = 0x2C9C4Cu;
            goto label_2c9c4c;
        }
    }
    ctx->pc = 0x2C9C24u;
label_2c9c24:
    // 0x2c9c24: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x2c9c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x2c9c28: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2C9C28u;
    SET_GPR_U32(ctx, 31, 0x2C9C30u);
    ctx->pc = 0x2C9C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9C28u;
    // 0x2c9c2c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2C9C28u, 0x2C9C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9C30u;
label_2c9c30:
    // 0x2c9c30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9C30u;
    {
        const bool branch_taken_0x2c9c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9c30) {
            ctx->pc = 0x2C9C48u;
            goto label_2c9c48;
        }
    }
    ctx->pc = 0x2C9C38u;
label_2c9c38:
    // 0x2c9c38: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2c9c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2c9c3c: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x2c9c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x2c9c40: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2C9C40u;
    SET_GPR_U32(ctx, 31, 0x2C9C48u);
    ctx->pc = 0x2C9C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9C40u;
    // 0x2c9c44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2C9C40u, 0x2C9C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9C48u;
label_2c9c48:
    // 0x2c9c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c9c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c9c4c:
    // 0x2c9c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C4Cu;
        // 0x2c9c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9C54u;
    // 0x2c9c54: 0x0  nop
    ctx->pc = 0x2c9c54u;
    // NOP
    // 0x2c9c58: 0x0  nop
    ctx->pc = 0x2c9c58u;
    // NOP
    // 0x2c9c5c: 0x0  nop
    ctx->pc = 0x2c9c5cu;
    // NOP
    ctx->pc = 0x2c9c60u;
}
