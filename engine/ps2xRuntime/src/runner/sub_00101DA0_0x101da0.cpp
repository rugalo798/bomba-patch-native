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

// Function: sub_00101DA0
// Address: 0x101da0 - 0x101e10
void sub_00101DA0_0x101da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101DA0_0x101da0");
#endif

    switch (ctx->pc) {
        case 0x101dd0u: goto label_101dd0;
        case 0x101de0u: goto label_101de0;
        case 0x101de8u: goto label_101de8;
        default: break;
    }

    ctx->pc = 0x101da0u;

    // 0x101da0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x101da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x101da4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x101da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x101da8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101dac: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x101dacu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x101db0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x101db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x101db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101db8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x101db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x101dbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x101dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x101dc0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x101dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x101dc4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x101DC4u;
    {
        const bool branch_taken_0x101dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x101DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101DC4u;
        // 0x101dc8: 0x3c12003a  lui         $s2, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101dc4) {
            ctx->pc = 0x101DF8u;
            goto label_101df8;
        }
    }
    ctx->pc = 0x101DCCu;
    // 0x101dcc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x101dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_101dd0:
    // 0x101dd0: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x101DD0u;
    {
        const bool branch_taken_0x101dd0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x101dd0) {
            ctx->pc = 0x101DE8u;
            goto label_101de8;
        }
    }
    ctx->pc = 0x101DD8u;
    // 0x101dd8: 0xc042012  jal         func_108048
    ctx->pc = 0x101DD8u;
    SET_GPR_U32(ctx, 31, 0x101DE0u);
    ctx->pc = 0x101DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101DD8u;
    // 0x101ddc: 0x26446660  addiu       $a0, $s2, 0x6660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 26208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x101DD8u, 0x101DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101DE0u;
label_101de0:
    // 0x101de0: 0xc04094e  jal         func_102538
    ctx->pc = 0x101DE0u;
    SET_GPR_U32(ctx, 31, 0x101DE8u);
    ctx->pc = 0x101DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101DE0u;
    // 0x101de4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102538u, 0x101DE0u, 0x101DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101DE8u;
label_101de8:
    // 0x101de8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x101de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x101dec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x101decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x101df0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x101DF0u;
    {
        const bool branch_taken_0x101df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x101DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101DF0u;
        // 0x101df4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101df0) {
            ctx->pc = 0x101DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101dd0;
        }
    }
    ctx->pc = 0x101DF8u;
label_101df8:
    // 0x101df8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x101df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x101dfc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x101dfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x101e00: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x101e00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101e04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101e04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101e08: 0x3e00008  jr          $ra
    ctx->pc = 0x101E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101E08u;
        // 0x101e0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101E10u;
}
