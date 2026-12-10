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

// Function: sub_002B3F90
// Address: 0x2b3f90 - 0x2b4030
void sub_002B3F90_0x2b3f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3F90_0x2b3f90");
#endif

    switch (ctx->pc) {
        case 0x2b3fb8u: goto label_2b3fb8;
        case 0x2b3fd0u: goto label_2b3fd0;
        case 0x2b3fd8u: goto label_2b3fd8;
        case 0x2b3fe0u: goto label_2b3fe0;
        case 0x2b4008u: goto label_2b4008;
        default: break;
    }

    ctx->pc = 0x2b3f90u;

    // 0x2b3f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b3f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b3f94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b3f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b3f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b3fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b3fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3fa4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b3fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b3fa8: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b3fa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b3fac: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2b3facu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b3fb0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B3FB0u;
    SET_GPR_U32(ctx, 31, 0x2B3FB8u);
    ctx->pc = 0x2B3FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FB0u;
    // 0x2b3fb4: 0x30440001  andi        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B3FB0u, 0x2B3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FB8u;
label_2b3fb8:
    // 0x2b3fb8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3fbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b3fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3fc0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3FC0u;
    {
        const bool branch_taken_0x2b3fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3fc0) {
            ctx->pc = 0x2B3FD0u;
            goto label_2b3fd0;
        }
    }
    ctx->pc = 0x2B3FC8u;
    // 0x2b3fc8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B3FC8u;
    {
        const bool branch_taken_0x2b3fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3FC8u;
        // 0x2b3fcc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3fc8) {
            ctx->pc = 0x2B4014u;
            goto label_2b4014;
        }
    }
    ctx->pc = 0x2B3FD0u;
label_2b3fd0:
    // 0x2b3fd0: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3FD0u;
    SET_GPR_U32(ctx, 31, 0x2B3FD8u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3FD0u, 0x2B3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FD8u;
label_2b3fd8:
    // 0x2b3fd8: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3FD8u;
    SET_GPR_U32(ctx, 31, 0x2B3FE0u);
    ctx->pc = 0x2B3FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3FD8u;
    // 0x2b3fdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3FD8u, 0x2B3FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3FE0u;
label_2b3fe0:
    // 0x2b3fe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b3fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3fe4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3fe8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3fec: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3fecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3ff0: 0x8c46b114  lw          $a2, -0x4EEC($v0)
    ctx->pc = 0x2b3ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB114u));
    // 0x2b3ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b3ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ff8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3ffc: 0xa390a010  sb          $s0, -0x5FF0($gp)
    ctx->pc = 0x2b3ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 16));
    // 0x2b4000: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B4000u;
    SET_GPR_U32(ctx, 31, 0x2B4008u);
    ctx->pc = 0x2B4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4000u;
    // 0x2b4004: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B4000u, 0x2B4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4008u;
label_2b4008:
    // 0x2b4008: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b4008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b400c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B400Cu;
    {
        const bool branch_taken_0x2b400c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b400c) {
            ctx->pc = 0x2B4010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B400Cu;
            // 0x2b4010: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4014u;
            goto label_2b4014;
        }
    }
    ctx->pc = 0x2B4014u;
label_2b4014:
    // 0x2b4014: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b4014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b401c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b401cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4020: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4020u;
        // 0x2b4024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4028u;
    // 0x2b4028: 0x0  nop
    ctx->pc = 0x2b4028u;
    // NOP
    // 0x2b402c: 0x0  nop
    ctx->pc = 0x2b402cu;
    // NOP
    ctx->pc = 0x2b4030u;
}
