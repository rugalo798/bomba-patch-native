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

// Function: sub_0031C110
// Address: 0x31c110 - 0x31c160
void sub_0031C110_0x31c110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C110_0x31c110");
#endif

    switch (ctx->pc) {
        case 0x31c13cu: goto label_31c13c;
        case 0x31c148u: goto label_31c148;
        default: break;
    }

    ctx->pc = 0x31c110u;

    // 0x31c110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31c114: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31c114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31c118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31c118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31c11c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31c11cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31c120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31c124: 0x24a5bc60  addiu       $a1, $a1, -0x43A0
    ctx->pc = 0x31c124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949984));
    // 0x31c128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c12c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x31c12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31c130: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x31c130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31c134: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31C134u;
    SET_GPR_U32(ctx, 31, 0x31C13Cu);
    ctx->pc = 0x31C138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C134u;
    // 0x31c138: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31C134u, 0x31C13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C13Cu;
label_31c13c:
    // 0x31c13c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31c13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c140: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x31C140u;
    SET_GPR_U32(ctx, 31, 0x31C148u);
    ctx->pc = 0x31C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C140u;
    // 0x31c144: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x31C140u, 0x31C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C148u;
label_31c148:
    // 0x31c148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31c148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c14c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c150: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31c150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c154: 0x3e00008  jr          $ra
    ctx->pc = 0x31C154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C154u;
        // 0x31c158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C15Cu;
    // 0x31c15c: 0x0  nop
    ctx->pc = 0x31c15cu;
    // NOP
    ctx->pc = 0x31c160u;
}
