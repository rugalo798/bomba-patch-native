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

// Function: sub_002E75B0
// Address: 0x2e75b0 - 0x2e7650
void sub_002E75B0_0x2e75b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E75B0_0x2e75b0");
#endif

    switch (ctx->pc) {
        case 0x2e75c4u: goto label_2e75c4;
        case 0x2e75d4u: goto label_2e75d4;
        case 0x2e75dcu: goto label_2e75dc;
        case 0x2e75ecu: goto label_2e75ec;
        case 0x2e75f4u: goto label_2e75f4;
        case 0x2e75fcu: goto label_2e75fc;
        case 0x2e760cu: goto label_2e760c;
        case 0x2e7624u: goto label_2e7624;
        case 0x2e763cu: goto label_2e763c;
        default: break;
    }

    ctx->pc = 0x2e75b0u;

    // 0x2e75b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e75b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e75b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e75b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e75b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e75b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e75bc: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x2E75BCu;
    SET_GPR_U32(ctx, 31, 0x2E75C4u);
    ctx->pc = 0x2E75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E75BCu;
    // 0x2e75c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x2E75BCu, 0x2E75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E75C4u;
label_2e75c4:
    // 0x2e75c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E75C4u;
    {
        const bool branch_taken_0x2e75c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e75c4) {
            ctx->pc = 0x2E75D4u;
            goto label_2e75d4;
        }
    }
    ctx->pc = 0x2E75CCu;
    // 0x2e75cc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2E75CCu;
    {
        const bool branch_taken_0x2e75cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E75D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E75CCu;
        // 0x2e75d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e75cc) {
            ctx->pc = 0x2E7640u;
            goto label_2e7640;
        }
    }
    ctx->pc = 0x2E75D4u;
label_2e75d4:
    // 0x2e75d4: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E75D4u;
    SET_GPR_U32(ctx, 31, 0x2E75DCu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E75D4u, 0x2E75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E75DCu;
label_2e75dc:
    // 0x2e75dc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E75DCu;
    {
        const bool branch_taken_0x2e75dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e75dc) {
            ctx->pc = 0x2E75E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E75DCu;
            // 0x2e75e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E75ECu;
            goto label_2e75ec;
        }
    }
    ctx->pc = 0x2E75E4u;
    // 0x2e75e4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2E75E4u;
    {
        const bool branch_taken_0x2e75e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E75E4u;
        // 0x2e75e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e75e4) {
            ctx->pc = 0x2E7640u;
            goto label_2e7640;
        }
    }
    ctx->pc = 0x2E75ECu;
label_2e75ec:
    // 0x2e75ec: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E75ECu;
    SET_GPR_U32(ctx, 31, 0x2E75F4u);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E75ECu, 0x2E75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E75F4u;
label_2e75f4:
    // 0x2e75f4: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E75F4u;
    SET_GPR_U32(ctx, 31, 0x2E75FCu);
    ctx->pc = 0x2E75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E75F4u;
    // 0x2e75f8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E75F4u, 0x2E75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E75FCu;
label_2e75fc:
    // 0x2e75fc: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e75fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7604: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7604u;
    SET_GPR_U32(ctx, 31, 0x2E760Cu);
    ctx->pc = 0x2E7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7604u;
    // 0x2e7608: 0x24a57560  addiu       $a1, $a1, 0x7560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7604u, 0x2E760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E760Cu;
label_2e760c:
    // 0x2e760c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e760cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e7610: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2e7610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2e7614: 0x24847510  addiu       $a0, $a0, 0x7510
    ctx->pc = 0x2e7614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29968));
    // 0x2e7618: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x2e7618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2e761c: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E761Cu;
    SET_GPR_U32(ctx, 31, 0x2E7624u);
    ctx->pc = 0x2E7620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E761Cu;
    // 0x2e7620: 0x24c66160  addiu       $a2, $a2, 0x6160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E761Cu, 0x2E7624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7624u;
label_2e7624:
    // 0x2e7624: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e7624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e7628: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2e7628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2e762c: 0x248473a0  addiu       $a0, $a0, 0x73A0
    ctx->pc = 0x2e762cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29600));
    // 0x2e7630: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2e7630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2e7634: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E7634u;
    SET_GPR_U32(ctx, 31, 0x2E763Cu);
    ctx->pc = 0x2E7638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7634u;
    // 0x2e7638: 0x24c66190  addiu       $a2, $a2, 0x6190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E7634u, 0x2E763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E763Cu;
label_2e763c:
    // 0x2e763c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e763cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7640:
    // 0x2e7640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7648: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7648u;
        // 0x2e764c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7650u;
}
