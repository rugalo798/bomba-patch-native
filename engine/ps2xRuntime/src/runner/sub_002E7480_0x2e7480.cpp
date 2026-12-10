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

// Function: sub_002E7480
// Address: 0x2e7480 - 0x2e7510
void sub_002E7480_0x2e7480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7480_0x2e7480");
#endif

    switch (ctx->pc) {
        case 0x2e7494u: goto label_2e7494;
        case 0x2e74acu: goto label_2e74ac;
        case 0x2e74c4u: goto label_2e74c4;
        case 0x2e74ccu: goto label_2e74cc;
        case 0x2e74d4u: goto label_2e74d4;
        case 0x2e74e4u: goto label_2e74e4;
        case 0x2e74ecu: goto label_2e74ec;
        case 0x2e74fcu: goto label_2e74fc;
        default: break;
    }

    ctx->pc = 0x2e7480u;

    // 0x2e7480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e748c: 0xc08c3f4  jal         func_230FD0
    ctx->pc = 0x2E748Cu;
    SET_GPR_U32(ctx, 31, 0x2E7494u);
    ctx->pc = 0x2E7490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E748Cu;
    // 0x2e7490: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230FD0u, 0x2E748Cu, 0x2E7494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7494u;
label_2e7494:
    // 0x2e7494: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e7494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e749c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E749Cu;
    {
        const bool branch_taken_0x2e749c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e749c) {
            ctx->pc = 0x2E74CCu;
            goto label_2e74cc;
        }
    }
    ctx->pc = 0x2E74A4u;
    // 0x2e74a4: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E74A4u;
    SET_GPR_U32(ctx, 31, 0x2E74ACu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E74A4u, 0x2E74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E74ACu;
label_2e74ac:
    // 0x2e74ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e74acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e74b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e74b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e74b4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E74B4u;
    {
        const bool branch_taken_0x2e74b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e74b4) {
            ctx->pc = 0x2E74CCu;
            goto label_2e74cc;
        }
    }
    ctx->pc = 0x2E74BCu;
    // 0x2e74bc: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E74BCu;
    SET_GPR_U32(ctx, 31, 0x2E74C4u);
    ctx->pc = 0x2E74C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E74BCu;
    // 0x2e74c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E74BCu, 0x2E74C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E74C4u;
label_2e74c4:
    // 0x2e74c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E74C4u;
    {
        const bool branch_taken_0x2e74c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E74C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E74C4u;
        // 0x2e74c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e74c4) {
            ctx->pc = 0x2E7500u;
            goto label_2e7500;
        }
    }
    ctx->pc = 0x2E74CCu;
label_2e74cc:
    // 0x2e74cc: 0xc2352fc  jal         func_8D4BF0
    ctx->pc = 0x2E74CCu;
    SET_GPR_U32(ctx, 31, 0x2E74D4u);
    ctx->pc = 0x8D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4BF0u, 0x2E74CCu, 0x2E74D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E74D4u;
label_2e74d4:
    // 0x2e74d4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E74D4u;
    {
        const bool branch_taken_0x2e74d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e74d4) {
            ctx->pc = 0x2E74D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E74D4u;
            // 0x2e74d8: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E74E4u;
            goto label_2e74e4;
        }
    }
    ctx->pc = 0x2E74DCu;
    // 0x2e74dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E74DCu;
    {
        const bool branch_taken_0x2e74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E74DCu;
        // 0x2e74e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e74dc) {
            ctx->pc = 0x2E7500u;
            goto label_2e7500;
        }
    }
    ctx->pc = 0x2E74E4u;
label_2e74e4:
    // 0x2e74e4: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E74E4u;
    SET_GPR_U32(ctx, 31, 0x2E74ECu);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E74E4u, 0x2E74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E74ECu;
label_2e74ec:
    // 0x2e74ec: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e74ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e74f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e74f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e74f4: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E74F4u;
    SET_GPR_U32(ctx, 31, 0x2E74FCu);
    ctx->pc = 0x2E74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E74F4u;
    // 0x2e74f8: 0x24a573f0  addiu       $a1, $a1, 0x73F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E74F4u, 0x2E74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E74FCu;
label_2e74fc:
    // 0x2e74fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7500:
    // 0x2e7500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7508: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7508u;
        // 0x2e750c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7510u;
}
