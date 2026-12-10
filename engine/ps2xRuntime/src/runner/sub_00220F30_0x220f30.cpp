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

// Function: sub_00220F30
// Address: 0x220f30 - 0x220ff0
void sub_00220F30_0x220f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220F30_0x220f30");
#endif

    switch (ctx->pc) {
        case 0x220f40u: goto label_220f40;
        case 0x220f54u: goto label_220f54;
        case 0x220f90u: goto label_220f90;
        case 0x220fa4u: goto label_220fa4;
        case 0x220fb8u: goto label_220fb8;
        case 0x220fccu: goto label_220fcc;
        default: break;
    }

    ctx->pc = 0x220f30u;

    // 0x220f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x220f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x220f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x220f38: 0xc08a010  jal         func_228040
    ctx->pc = 0x220F38u;
    SET_GPR_U32(ctx, 31, 0x220F40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220F38u, 0x220F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F40u;
label_220f40:
    // 0x220f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220f44: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F44u;
    {
        const bool branch_taken_0x220f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220f44) {
            ctx->pc = 0x220F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220F44u;
            // 0x220f48: 0x8f8383b0  lw          $v1, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220F54u;
            goto label_220f54;
        }
    }
    ctx->pc = 0x220F4Cu;
    // 0x220f4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x220F4Cu;
    {
        const bool branch_taken_0x220f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F4Cu;
        // 0x220f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f4c) {
            ctx->pc = 0x220F68u;
            goto label_220f68;
        }
    }
    ctx->pc = 0x220F54u;
label_220f54:
    // 0x220f54: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x220f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x220f58: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x220f58u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x220f5c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x220f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x220f60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x220f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x220f64: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x220f64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_220f68:
    // 0x220f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x220F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F6Cu;
        // 0x220f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220F74u;
    // 0x220f74: 0x0  nop
    ctx->pc = 0x220f74u;
    // NOP
    // 0x220f78: 0x0  nop
    ctx->pc = 0x220f78u;
    // NOP
    // 0x220f7c: 0x0  nop
    ctx->pc = 0x220f7cu;
    // NOP
    // 0x220f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x220f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x220f88: 0xc08a010  jal         func_228040
    ctx->pc = 0x220F88u;
    SET_GPR_U32(ctx, 31, 0x220F90u);
    ctx->pc = 0x220F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220F88u;
    // 0x220f8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220F88u, 0x220F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220F90u;
label_220f90:
    // 0x220f90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220f94: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220F94u;
    {
        const bool branch_taken_0x220f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220f94) {
            ctx->pc = 0x220F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220F94u;
            // 0x220f98: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220FA4u;
            goto label_220fa4;
        }
    }
    ctx->pc = 0x220F9Cu;
    // 0x220f9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220F9Cu;
    {
        const bool branch_taken_0x220f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220F9Cu;
        // 0x220fa0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220f9c) {
            ctx->pc = 0x220FB0u;
            goto label_220fb0;
        }
    }
    ctx->pc = 0x220FA4u;
label_220fa4:
    // 0x220fa4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x220FA4u;
    {
        const bool branch_taken_0x220fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220fa4) {
            ctx->pc = 0x220FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220FA4u;
            // 0x220fa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220FB0u;
            goto label_220fb0;
        }
    }
    ctx->pc = 0x220FACu;
    // 0x220fac: 0x24507980  addiu       $s0, $v0, 0x7980
    ctx->pc = 0x220facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_220fb0:
    // 0x220fb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x220FB0u;
    SET_GPR_U32(ctx, 31, 0x220FB8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220FB0u, 0x220FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220FB8u;
label_220fb8:
    // 0x220fb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220fbc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220FBCu;
    {
        const bool branch_taken_0x220fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220fbc) {
            ctx->pc = 0x220FCCu;
            goto label_220fcc;
        }
    }
    ctx->pc = 0x220FC4u;
    // 0x220fc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220FC4u;
    {
        const bool branch_taken_0x220fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220FC4u;
        // 0x220fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220fc4) {
            ctx->pc = 0x220FD8u;
            goto label_220fd8;
        }
    }
    ctx->pc = 0x220FCCu;
label_220fcc:
    // 0x220fcc: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x220FCCu;
    {
        const bool branch_taken_0x220fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x220fcc) {
            ctx->pc = 0x220FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220FCCu;
            // 0x220fd0: 0x260216f4  addiu       $v0, $s0, 0x16F4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5876));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220FD8u;
            goto label_220fd8;
        }
    }
    ctx->pc = 0x220FD4u;
    // 0x220fd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x220fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220fd8:
    // 0x220fd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x220fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220fdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x220FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220FE0u;
        // 0x220fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220FE8u;
    // 0x220fe8: 0x0  nop
    ctx->pc = 0x220fe8u;
    // NOP
    // 0x220fec: 0x0  nop
    ctx->pc = 0x220fecu;
    // NOP
    ctx->pc = 0x220ff0u;
}
