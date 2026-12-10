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

// Function: sub_00334470
// Address: 0x334470 - 0x3344e0
void sub_00334470_0x334470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334470_0x334470");
#endif

    switch (ctx->pc) {
        case 0x3344a0u: goto label_3344a0;
        case 0x3344b0u: goto label_3344b0;
        case 0x3344bcu: goto label_3344bc;
        default: break;
    }

    ctx->pc = 0x334470u;

    // 0x334470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x334470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x334474: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x334474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x334478: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x334478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33447c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33447cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x334480: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334484: 0x24a533d0  addiu       $a1, $a1, 0x33D0
    ctx->pc = 0x334484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13264));
    // 0x334488: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x334488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33448c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33448cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334490: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x334490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x334494: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8
    ctx->pc = 0x334494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    // 0x334498: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x334498u;
    SET_GPR_U32(ctx, 31, 0x3344A0u);
    ctx->pc = 0x33449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334498u;
    // 0x33449c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x334498u, 0x3344A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3344A0u;
label_3344a0:
    // 0x3344a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3344a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3344a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3344a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3344a8: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x3344A8u;
    SET_GPR_U32(ctx, 31, 0x3344B0u);
    ctx->pc = 0x3344ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3344A8u;
    // 0x3344ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x3344A8u, 0x3344B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3344B0u;
label_3344b0:
    // 0x3344b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3344b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3344b4: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x3344B4u;
    SET_GPR_U32(ctx, 31, 0x3344BCu);
    ctx->pc = 0x3344B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3344B4u;
    // 0x3344b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x3344B4u, 0x3344BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3344BCu;
label_3344bc:
    // 0x3344bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3344bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3344c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3344c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3344c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3344c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3344c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3344c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3344cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3344CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3344D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3344CCu;
        // 0x3344d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3344CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3344D4u;
    // 0x3344d4: 0x0  nop
    ctx->pc = 0x3344d4u;
    // NOP
    // 0x3344d8: 0x0  nop
    ctx->pc = 0x3344d8u;
    // NOP
    // 0x3344dc: 0x0  nop
    ctx->pc = 0x3344dcu;
    // NOP
    ctx->pc = 0x3344e0u;
}
