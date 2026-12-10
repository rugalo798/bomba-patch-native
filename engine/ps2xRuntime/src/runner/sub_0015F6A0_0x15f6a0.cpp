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

// Function: sub_0015F6A0
// Address: 0x15f6a0 - 0x15f730
void sub_0015F6A0_0x15f6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F6A0_0x15f6a0");
#endif

    switch (ctx->pc) {
        case 0x15f6a8u: goto label_15f6a8;
        case 0x15f6c0u: goto label_15f6c0;
        case 0x15f704u: goto label_15f704;
        case 0x15f710u: goto label_15f710;
        case 0x15f718u: goto label_15f718;
        default: break;
    }

    ctx->pc = 0x15f6a0u;

    // 0x15f6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F6A0u;
        // 0x15f6a4: 0x80820044  lb          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6A8u;
label_15f6a8:
    // 0x15f6a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f6ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f6b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x15f6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f6b8: 0xc0599a0  jal         func_166680
    ctx->pc = 0x15F6B8u;
    SET_GPR_U32(ctx, 31, 0x15F6C0u);
    ctx->pc = 0x15F6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F6B8u;
    // 0x15f6bc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166680u, 0x15F6B8u, 0x15F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F6C0u;
label_15f6c0:
    // 0x15f6c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15f6c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f6c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f6c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F6CCu;
        // 0x15f6d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6D4u;
    // 0x15f6d4: 0x0  nop
    ctx->pc = 0x15f6d4u;
    // NOP
    // 0x15f6d8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x15f6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x15f6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F6DCu;
        // 0x15f6e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6E4u;
    // 0x15f6e4: 0x0  nop
    ctx->pc = 0x15f6e4u;
    // NOP
    // 0x15f6e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f6ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f6f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f6f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f6fc: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F6FCu;
    SET_GPR_U32(ctx, 31, 0x15F704u);
    ctx->pc = 0x15F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F6FCu;
    // 0x15f700: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F6FCu, 0x15F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F704u;
label_15f704:
    // 0x15f704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f708: 0xc057dcc  jal         func_15F730
    ctx->pc = 0x15F708u;
    SET_GPR_U32(ctx, 31, 0x15F710u);
    ctx->pc = 0x15F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F708u;
    // 0x15f70c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F730u, 0x15F708u, 0x15F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F710u;
label_15f710:
    // 0x15f710: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F710u;
    SET_GPR_U32(ctx, 31, 0x15F718u);
    ctx->pc = 0x15F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F710u;
    // 0x15f714: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F710u, 0x15F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F718u;
label_15f718:
    // 0x15f718: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f71c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f724: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f728: 0x3e00008  jr          $ra
    ctx->pc = 0x15F728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F728u;
        // 0x15f72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F730u;
}
