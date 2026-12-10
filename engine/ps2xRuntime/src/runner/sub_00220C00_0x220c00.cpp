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

// Function: sub_00220C00
// Address: 0x220c00 - 0x220c50
void sub_00220C00_0x220c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220C00_0x220c00");
#endif

    switch (ctx->pc) {
        case 0x220c1cu: goto label_220c1c;
        case 0x220c30u: goto label_220c30;
        case 0x220c3cu: goto label_220c3c;
        default: break;
    }

    ctx->pc = 0x220c00u;

    // 0x220c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220c04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220c0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220c10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x220c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c14: 0xc08a010  jal         func_228040
    ctx->pc = 0x220C14u;
    SET_GPR_U32(ctx, 31, 0x220C1Cu);
    ctx->pc = 0x220C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220C14u;
    // 0x220c18: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220C14u, 0x220C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C1Cu;
label_220c1c:
    // 0x220c1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220c20: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220C20u;
    {
        const bool branch_taken_0x220c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220c20) {
            ctx->pc = 0x220C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220C20u;
            // 0x220c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220C30u;
            goto label_220c30;
        }
    }
    ctx->pc = 0x220C28u;
    // 0x220c28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220C28u;
    {
        const bool branch_taken_0x220c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C28u;
        // 0x220c2c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c28) {
            ctx->pc = 0x220C3Cu;
            goto label_220c3c;
        }
    }
    ctx->pc = 0x220C30u;
label_220c30:
    // 0x220c30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x220c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c34: 0xc088214  jal         func_220850
    ctx->pc = 0x220C34u;
    SET_GPR_U32(ctx, 31, 0x220C3Cu);
    ctx->pc = 0x220C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220C34u;
    // 0x220c38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220850u, 0x220C34u, 0x220C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C3Cu;
label_220c3c:
    // 0x220c3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220c40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220c44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220c48: 0x3e00008  jr          $ra
    ctx->pc = 0x220C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C48u;
        // 0x220c4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220C50u;
}
