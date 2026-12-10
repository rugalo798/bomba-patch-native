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

// Function: sub_00110DD8
// Address: 0x110dd8 - 0x110e58
void sub_00110DD8_0x110dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110DD8_0x110dd8");
#endif

    switch (ctx->pc) {
        case 0x110e08u: goto label_110e08;
        case 0x110e20u: goto label_110e20;
        case 0x110e30u: goto label_110e30;
        default: break;
    }

    ctx->pc = 0x110dd8u;

    // 0x110dd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x110dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x110ddc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x110ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x110de0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110de4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x110de4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110de8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110dec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x110decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110df0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x110df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110df8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x110df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x110dfc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x110dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x110e00: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110E00u;
    SET_GPR_U32(ctx, 31, 0x110E08u);
    ctx->pc = 0x110E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E00u;
    // 0x110e04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110E00u, 0x110E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E08u;
label_110e08:
    // 0x110e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e0c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x110e0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x110e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x110e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e18: 0xc044338  jal         func_110CE0
    ctx->pc = 0x110E18u;
    SET_GPR_U32(ctx, 31, 0x110E20u);
    ctx->pc = 0x110E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E18u;
    // 0x110e1c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110CE0u, 0x110E18u, 0x110E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E20u;
label_110e20:
    // 0x110e20: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x110E20u;
    {
        const bool branch_taken_0x110e20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x110E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E20u;
        // 0x110e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110e20) {
            ctx->pc = 0x110E30u;
            goto label_110e30;
        }
    }
    ctx->pc = 0x110E28u;
    // 0x110e28: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110E28u;
    SET_GPR_U32(ctx, 31, 0x110E30u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110E28u, 0x110E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E30u;
label_110e30:
    // 0x110e30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e34: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x110e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x110e38: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x110e38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x110e3c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x110e3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110e40: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110e40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110e44: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110e44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110e48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110e48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x110E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E4Cu;
        // 0x110e50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E54u;
    // 0x110e54: 0x0  nop
    ctx->pc = 0x110e54u;
    // NOP
    ctx->pc = 0x110e58u;
}
