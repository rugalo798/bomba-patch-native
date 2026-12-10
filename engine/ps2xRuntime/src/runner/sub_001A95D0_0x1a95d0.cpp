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

// Function: sub_001A95D0
// Address: 0x1a95d0 - 0x1a9650
void sub_001A95D0_0x1a95d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A95D0_0x1a95d0");
#endif

    switch (ctx->pc) {
        case 0x1a95fcu: goto label_1a95fc;
        case 0x1a961cu: goto label_1a961c;
        case 0x1a9624u: goto label_1a9624;
        case 0x1a9634u: goto label_1a9634;
        default: break;
    }

    ctx->pc = 0x1a95d0u;

    // 0x1a95d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a95d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a95d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a95d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a95d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a95d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a95dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a95dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a95e0: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a95e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a95e4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A95E4u;
    {
        const bool branch_taken_0x1a95e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A95E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95E4u;
        // 0x1a95e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95e4) {
            ctx->pc = 0x1A9634u;
            goto label_1a9634;
        }
    }
    ctx->pc = 0x1A95ECu;
    // 0x1a95ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a95ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a95f0: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1a95f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1a95f4: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A95F4u;
    SET_GPR_U32(ctx, 31, 0x1A95FCu);
    ctx->pc = 0x1A95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A95F4u;
    // 0x1a95f8: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A95F4u, 0x1A95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A95FCu;
label_1a95fc:
    // 0x1a95fc: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x1a95fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
    // 0x1a9600: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9600u;
    {
        const bool branch_taken_0x1a9600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9600) {
            ctx->pc = 0x1A9604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9600u;
            // 0x1a9604: 0x92220031  lbu         $v0, 0x31($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9624u;
            goto label_1a9624;
        }
    }
    ctx->pc = 0x1A9608u;
    // 0x1a9608: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x1a9608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    // 0x1a960c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a960cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9610: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1a9610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1a9614: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9614u;
    SET_GPR_U32(ctx, 31, 0x1A961Cu);
    ctx->pc = 0x1A9618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9614u;
    // 0x1a9618: 0x244603e9  addiu       $a2, $v0, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9614u, 0x1A961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A961Cu;
label_1a961c:
    // 0x1a961c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A961Cu;
    {
        const bool branch_taken_0x1a961c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a961c) {
            ctx->pc = 0x1A9634u;
            goto label_1a9634;
        }
    }
    ctx->pc = 0x1A9624u;
label_1a9624:
    // 0x1a9624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9628: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1a9628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1a962c: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A962Cu;
    SET_GPR_U32(ctx, 31, 0x1A9634u);
    ctx->pc = 0x1A9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A962Cu;
    // 0x1a9630: 0x244603ed  addiu       $a2, $v0, 0x3ED (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A962Cu, 0x1A9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9634u;
label_1a9634:
    // 0x1a9634: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a9634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a963c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a963cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9640: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9640u;
        // 0x1a9644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9648u;
    // 0x1a9648: 0x0  nop
    ctx->pc = 0x1a9648u;
    // NOP
    // 0x1a964c: 0x0  nop
    ctx->pc = 0x1a964cu;
    // NOP
    ctx->pc = 0x1a9650u;
}
