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

// Function: sub_00168B80
// Address: 0x168b80 - 0x168c38
void sub_00168B80_0x168b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168B80_0x168b80");
#endif

    switch (ctx->pc) {
        case 0x168ba4u: goto label_168ba4;
        case 0x168bccu: goto label_168bcc;
        case 0x168be8u: goto label_168be8;
        case 0x168bf0u: goto label_168bf0;
        case 0x168bf8u: goto label_168bf8;
        case 0x168c14u: goto label_168c14;
        case 0x168c1cu: goto label_168c1c;
        default: break;
    }

    ctx->pc = 0x168b80u;

    // 0x168b80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168b84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168b88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x168b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168b90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x168b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168b98: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x168b9c: 0xc05a2a2  jal         func_168A88
    ctx->pc = 0x168B9Cu;
    SET_GPR_U32(ctx, 31, 0x168BA4u);
    ctx->pc = 0x168BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B9Cu;
    // 0x168ba0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A88u, 0x168B9Cu, 0x168BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BA4u;
label_168ba4:
    // 0x168ba4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168ba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x168ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168bac: 0x8c477848  lw          $a3, 0x7848($v0)
    ctx->pc = 0x168bacu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x367848u));
    // 0x168bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168bb4: 0x11283c  dsll32      $a1, $s1, 0
    ctx->pc = 0x168bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 0));
    // 0x168bb8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x168bb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x168bbc: 0x14e3000c  bne         $a3, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x168BBCu;
    {
        const bool branch_taken_0x168bbc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x168BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168BBCu;
        // 0x168bc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168bbc) {
            ctx->pc = 0x168BF0u;
            goto label_168bf0;
        }
    }
    ctx->pc = 0x168BC4u;
    // 0x168bc4: 0xc043354  jal         func_10CD50
    ctx->pc = 0x168BC4u;
    SET_GPR_U32(ctx, 31, 0x168BCCu);
    ctx->pc = 0x168BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168BC4u;
    // 0x168bc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CD50u, 0x168BC4u, 0x168BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BCCu;
label_168bcc:
    // 0x168bcc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168bd4: 0x2484c370  addiu       $a0, $a0, -0x3C90
    ctx->pc = 0x168bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951792));
    // 0x168bd8: 0x601000e  bgez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x168BD8u;
    {
        const bool branch_taken_0x168bd8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168BD8u;
        // 0x168bdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168bd8) {
            ctx->pc = 0x168C14u;
            goto label_168c14;
        }
    }
    ctx->pc = 0x168BE0u;
    // 0x168be0: 0xc042012  jal         func_108048
    ctx->pc = 0x168BE0u;
    SET_GPR_U32(ctx, 31, 0x168BE8u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168BE0u, 0x168BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BE8u;
label_168be8:
    // 0x168be8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x168BE8u;
    {
        const bool branch_taken_0x168be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168be8) {
            ctx->pc = 0x168C14u;
            goto label_168c14;
        }
    }
    ctx->pc = 0x168BF0u;
label_168bf0:
    // 0x168bf0: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x168BF0u;
    SET_GPR_U32(ctx, 31, 0x168BF8u);
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x168BF0u, 0x168BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BF8u;
label_168bf8:
    // 0x168bf8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c00: 0x2484c390  addiu       $a0, $a0, -0x3C70
    ctx->pc = 0x168c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951824));
    // 0x168c04: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168C04u;
    {
        const bool branch_taken_0x168c04 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C04u;
        // 0x168c08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c04) {
            ctx->pc = 0x168C14u;
            goto label_168c14;
        }
    }
    ctx->pc = 0x168C0Cu;
    // 0x168c0c: 0xc042012  jal         func_108048
    ctx->pc = 0x168C0Cu;
    SET_GPR_U32(ctx, 31, 0x168C14u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168C0Cu, 0x168C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C14u;
label_168c14:
    // 0x168c14: 0xc05a2b0  jal         func_168AC0
    ctx->pc = 0x168C14u;
    SET_GPR_U32(ctx, 31, 0x168C1Cu);
    ctx->pc = 0x168AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AC0u, 0x168C14u, 0x168C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C1Cu;
label_168c1c:
    // 0x168c1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168c20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168c24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168c24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168c28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168c28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168c2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168c30: 0x3e00008  jr          $ra
    ctx->pc = 0x168C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C30u;
        // 0x168c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168C38u;
}
