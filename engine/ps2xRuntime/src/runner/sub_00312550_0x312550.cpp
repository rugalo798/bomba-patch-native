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

// Function: sub_00312550
// Address: 0x312550 - 0x3125a0
void sub_00312550_0x312550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312550_0x312550");
#endif

    switch (ctx->pc) {
        case 0x31257cu: goto label_31257c;
        case 0x312588u: goto label_312588;
        default: break;
    }

    ctx->pc = 0x312550u;

    // 0x312550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x312550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x312554: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x312554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x312558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x312558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31255c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31255cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x312560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x312560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x312564: 0x24a51b20  addiu       $a1, $a1, 0x1B20
    ctx->pc = 0x312564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6944));
    // 0x312568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x312568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31256c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x31256cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x312570: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x312570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x312574: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x312574u;
    SET_GPR_U32(ctx, 31, 0x31257Cu);
    ctx->pc = 0x312578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312574u;
    // 0x312578: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x312574u, 0x31257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31257Cu;
label_31257c:
    // 0x31257c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31257cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312580: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x312580u;
    SET_GPR_U32(ctx, 31, 0x312588u);
    ctx->pc = 0x312584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312580u;
    // 0x312584: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x312580u, 0x312588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312588u;
label_312588:
    // 0x312588: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x312588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31258c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31258cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x312590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312594: 0x3e00008  jr          $ra
    ctx->pc = 0x312594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312594u;
        // 0x312598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31259Cu;
    // 0x31259c: 0x0  nop
    ctx->pc = 0x31259cu;
    // NOP
    ctx->pc = 0x3125a0u;
}
