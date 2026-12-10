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

// Function: sub_002F8270
// Address: 0x2f8270 - 0x2f82c0
void sub_002F8270_0x2f8270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8270_0x2f8270");
#endif

    switch (ctx->pc) {
        case 0x2f829cu: goto label_2f829c;
        case 0x2f82a8u: goto label_2f82a8;
        default: break;
    }

    ctx->pc = 0x2f8270u;

    // 0x2f8270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f8270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f8274: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2f8274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2f8278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f8278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f827c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2f827cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2f8280: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f8280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f8284: 0x24a581a0  addiu       $a1, $a1, -0x7E60
    ctx->pc = 0x2f8284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934944));
    // 0x2f8288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f8288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f828c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2f828cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f8290: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x2f8290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2f8294: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2F8294u;
    SET_GPR_U32(ctx, 31, 0x2F829Cu);
    ctx->pc = 0x2F8298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8294u;
    // 0x2f8298: 0x24e72560  addiu       $a3, $a3, 0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2F8294u, 0x2F829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F829Cu;
label_2f829c:
    // 0x2f829c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f829cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f82a0: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x2F82A0u;
    SET_GPR_U32(ctx, 31, 0x2F82A8u);
    ctx->pc = 0x2F82A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F82A0u;
    // 0x2f82a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x2F82A0u, 0x2F82A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F82A8u;
label_2f82a8:
    // 0x2f82a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f82a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f82ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f82acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f82b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f82b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f82b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F82B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F82B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F82B4u;
        // 0x2f82b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F82B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F82BCu;
    // 0x2f82bc: 0x0  nop
    ctx->pc = 0x2f82bcu;
    // NOP
    ctx->pc = 0x2f82c0u;
}
