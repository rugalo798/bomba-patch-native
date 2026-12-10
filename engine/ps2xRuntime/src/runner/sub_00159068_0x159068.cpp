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

// Function: sub_00159068
// Address: 0x159068 - 0x1590e0
void sub_00159068_0x159068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159068_0x159068");
#endif

    switch (ctx->pc) {
        case 0x15907cu: goto label_15907c;
        case 0x1590a8u: goto label_1590a8;
        case 0x1590bcu: goto label_1590bc;
        case 0x1590c4u: goto label_1590c4;
        case 0x1590ccu: goto label_1590cc;
        default: break;
    }

    ctx->pc = 0x159068u;

    // 0x159068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15906c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15906cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159070: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x159070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x159074: 0xc056438  jal         func_1590E0
    ctx->pc = 0x159074u;
    SET_GPR_U32(ctx, 31, 0x15907Cu);
    ctx->pc = 0x159078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159074u;
    // 0x159078: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1590E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1590E0u, 0x159074u, 0x15907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15907Cu;
label_15907c:
    // 0x15907c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15907cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159080: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159084: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x159084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x159088: 0x24630ffe  addiu       $v1, $v1, 0xFFE
    ctx->pc = 0x159088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4094));
    // 0x15908c: 0x28440000  slti        $a0, $v0, 0x0
    ctx->pc = 0x15908cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x159090: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x159090u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x159094: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x159094u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x159098: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x159098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x15909c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15909cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1590a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1590A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1590A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590A0u;
        // 0x1590a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1590A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1590A8u;
label_1590a8:
    // 0x1590a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1590a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1590ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1590acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1590b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1590b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1590b4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1590B4u;
    SET_GPR_U32(ctx, 31, 0x1590BCu);
    ctx->pc = 0x1590B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590B4u;
    // 0x1590b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1590B4u, 0x1590BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590BCu;
label_1590bc:
    // 0x1590bc: 0xc056438  jal         func_1590E0
    ctx->pc = 0x1590BCu;
    SET_GPR_U32(ctx, 31, 0x1590C4u);
    ctx->pc = 0x1590C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590BCu;
    // 0x1590c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1590E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1590E0u, 0x1590BCu, 0x1590C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590C4u;
label_1590c4:
    // 0x1590c4: 0xc0565da  jal         func_159768
    ctx->pc = 0x1590C4u;
    SET_GPR_U32(ctx, 31, 0x1590CCu);
    ctx->pc = 0x1590C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590C4u;
    // 0x1590c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x1590C4u, 0x1590CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590CCu;
label_1590cc:
    // 0x1590cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1590ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1590d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1590d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1590d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1590d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1590d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1590D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1590DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590D8u;
        // 0x1590dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1590D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1590E0u;
}
