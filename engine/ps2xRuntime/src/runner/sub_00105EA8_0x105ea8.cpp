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

// Function: sub_00105EA8
// Address: 0x105ea8 - 0x105f10
void sub_00105EA8_0x105ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105EA8_0x105ea8");
#endif

    switch (ctx->pc) {
        case 0x105ed8u: goto label_105ed8;
        case 0x105ee0u: goto label_105ee0;
        case 0x105ef8u: goto label_105ef8;
        default: break;
    }

    ctx->pc = 0x105ea8u;

    // 0x105ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105eac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105eb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105eb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x105eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105eb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105ebc: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105ec0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105ec4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105ec8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105EC8u;
    {
        const bool branch_taken_0x105ec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105ec8) {
            ctx->pc = 0x105ED8u;
            goto label_105ed8;
        }
    }
    ctx->pc = 0x105ED0u;
    // 0x105ed0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105ED0u;
    SET_GPR_U32(ctx, 31, 0x105ED8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105ED0u, 0x105ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105ED8u;
label_105ed8:
    // 0x105ed8: 0xc041428  jal         func_1050A0
    ctx->pc = 0x105ED8u;
    SET_GPR_U32(ctx, 31, 0x105EE0u);
    ctx->pc = 0x105EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105ED8u;
    // 0x105edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1050A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050A0u, 0x105ED8u, 0x105EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EE0u;
label_105ee0:
    // 0x105ee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x105ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ee4: 0xf  sync
    ctx->pc = 0x105ee4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105ee8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105EE8u;
    {
        const bool branch_taken_0x105ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105EE8u;
        // 0x105eec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ee8) {
            ctx->pc = 0x105EFCu;
            goto label_105efc;
        }
    }
    ctx->pc = 0x105EF0u;
    // 0x105ef0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x105EF0u;
    SET_GPR_U32(ctx, 31, 0x105EF8u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x105EF0u, 0x105EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EF8u;
label_105ef8:
    // 0x105ef8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x105ef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_105efc:
    // 0x105efc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105f00: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105f00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105f04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105f04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105f08: 0x3e00008  jr          $ra
    ctx->pc = 0x105F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105F08u;
        // 0x105f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105F10u;
}
