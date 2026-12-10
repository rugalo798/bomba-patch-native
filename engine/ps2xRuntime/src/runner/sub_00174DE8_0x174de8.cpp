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

// Function: sub_00174DE8
// Address: 0x174de8 - 0x174e50
void sub_00174DE8_0x174de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174DE8_0x174de8");
#endif

    switch (ctx->pc) {
        case 0x174e14u: goto label_174e14;
        case 0x174e28u: goto label_174e28;
        case 0x174e30u: goto label_174e30;
        default: break;
    }

    ctx->pc = 0x174de8u;

    // 0x174de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x174dec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174df0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x174df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174df4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174df8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x174df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174dfc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x174dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x174e00: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x174e00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e04: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x174e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x174e08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x174e0c: 0xc05d264  jal         func_174990
    ctx->pc = 0x174E0Cu;
    SET_GPR_U32(ctx, 31, 0x174E14u);
    ctx->pc = 0x174E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E0Cu;
    // 0x174e10: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x174E0Cu, 0x174E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E14u;
label_174e14:
    // 0x174e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x174e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e1c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x174e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e20: 0xc05d394  jal         func_174E50
    ctx->pc = 0x174E20u;
    SET_GPR_U32(ctx, 31, 0x174E28u);
    ctx->pc = 0x174E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E20u;
    // 0x174e24: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174E50u, 0x174E20u, 0x174E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E28u;
label_174e28:
    // 0x174e28: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x174E28u;
    SET_GPR_U32(ctx, 31, 0x174E30u);
    ctx->pc = 0x174E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E28u;
    // 0x174e2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x174E28u, 0x174E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E30u;
label_174e30:
    // 0x174e30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174e34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x174e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x174e38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174e3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174e3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174e40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x174e40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x174e44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x174e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174e48: 0x3e00008  jr          $ra
    ctx->pc = 0x174E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E48u;
        // 0x174e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174E50u;
}
