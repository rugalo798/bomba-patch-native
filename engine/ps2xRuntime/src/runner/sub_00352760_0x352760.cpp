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

// Function: sub_00352760
// Address: 0x352760 - 0x3527d0
void sub_00352760_0x352760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352760_0x352760");
#endif

    switch (ctx->pc) {
        case 0x352774u: goto label_352774;
        case 0x352790u: goto label_352790;
        case 0x3527a0u: goto label_3527a0;
        case 0x3527b8u: goto label_3527b8;
        default: break;
    }

    ctx->pc = 0x352760u;

    // 0x352760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x352768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x35276c: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x35276Cu;
    SET_GPR_U32(ctx, 31, 0x352774u);
    ctx->pc = 0x352770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35276Cu;
    // 0x352770: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x35276Cu, 0x352774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352774u;
label_352774:
    // 0x352774: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x352774u;
    {
        const bool branch_taken_0x352774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x352774) {
            ctx->pc = 0x352778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352774u;
            // 0x352778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3527BCu;
            goto label_3527bc;
        }
    }
    ctx->pc = 0x35277Cu;
    // 0x35277c: 0x9382a184  lbu         $v0, -0x5E7C($gp)
    ctx->pc = 0x35277cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943108)));
    // 0x352780: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x352780u;
    {
        const bool branch_taken_0x352780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x352780) {
            ctx->pc = 0x3527A0u;
            goto label_3527a0;
        }
    }
    ctx->pc = 0x352788u;
    // 0x352788: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x352788u;
    SET_GPR_U32(ctx, 31, 0x352790u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x352788u, 0x352790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352790u;
label_352790:
    // 0x352790: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x352790u;
    {
        const bool branch_taken_0x352790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x352790) {
            ctx->pc = 0x3527A0u;
            goto label_3527a0;
        }
    }
    ctx->pc = 0x352798u;
    // 0x352798: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x352798u;
    SET_GPR_U32(ctx, 31, 0x3527A0u);
    ctx->pc = 0x35279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352798u;
    // 0x35279c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x352798u, 0x3527A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3527A0u;
label_3527a0:
    // 0x3527a0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x3527a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x3527a4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3527a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3527a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3527a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3527ac: 0x24a53910  addiu       $a1, $a1, 0x3910
    ctx->pc = 0x3527acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14608));
    // 0x3527b0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3527B0u;
    SET_GPR_U32(ctx, 31, 0x3527B8u);
    ctx->pc = 0x3527B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3527B0u;
    // 0x3527b4: 0x24c67b28  addiu       $a2, $a2, 0x7B28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3527B0u, 0x3527B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3527B8u;
label_3527b8:
    // 0x3527b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3527b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3527bc:
    // 0x3527bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3527bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3527c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3527c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3527c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3527C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3527C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527C4u;
        // 0x3527c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3527C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3527CCu;
    // 0x3527cc: 0x0  nop
    ctx->pc = 0x3527ccu;
    // NOP
    ctx->pc = 0x3527d0u;
}
