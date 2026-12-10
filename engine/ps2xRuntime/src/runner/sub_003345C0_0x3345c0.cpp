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

// Function: sub_003345C0
// Address: 0x3345c0 - 0x334650
void sub_003345C0_0x3345c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003345C0_0x3345c0");
#endif

    switch (ctx->pc) {
        case 0x3345dcu: goto label_3345dc;
        case 0x3345e4u: goto label_3345e4;
        case 0x3345ecu: goto label_3345ec;
        case 0x334608u: goto label_334608;
        case 0x33461cu: goto label_33461c;
        case 0x334628u: goto label_334628;
        case 0x334630u: goto label_334630;
        default: break;
    }

    ctx->pc = 0x3345c0u;

    // 0x3345c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3345c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3345c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3345c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3345c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3345c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3345cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3345ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3345d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3345d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3345d4: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x3345D4u;
    SET_GPR_U32(ctx, 31, 0x3345DCu);
    ctx->pc = 0x3345D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3345D4u;
    // 0x3345d8: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x3345D4u, 0x3345DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3345DCu;
label_3345dc:
    // 0x3345dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3345DCu;
    {
        const bool branch_taken_0x3345dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3345dc) {
            ctx->pc = 0x3345ECu;
            goto label_3345ec;
        }
    }
    ctx->pc = 0x3345E4u;
label_3345e4:
    // 0x3345e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3345E4u;
    {
        const bool branch_taken_0x3345e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3345E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3345E4u;
        // 0x3345e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3345e4) {
            ctx->pc = 0x334630u;
            goto label_334630;
        }
    }
    ctx->pc = 0x3345ECu;
label_3345ec:
    // 0x3345ec: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3345ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3345f0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3345f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3345f4: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x3345f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3345f8: 0x24a53d70  addiu       $a1, $a1, 0x3D70
    ctx->pc = 0x3345f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15728));
    // 0x3345fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3345fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334600: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x334600u;
    SET_GPR_U32(ctx, 31, 0x334608u);
    ctx->pc = 0x334604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334600u;
    // 0x334604: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x334600u, 0x334608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334608u;
label_334608:
    // 0x334608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x334608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33460c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33460cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334614: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x334614u;
    SET_GPR_U32(ctx, 31, 0x33461Cu);
    ctx->pc = 0x334618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334614u;
    // 0x334618: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x334614u, 0x33461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33461Cu;
label_33461c:
    // 0x33461c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33461cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334620: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x334620u;
    SET_GPR_U32(ctx, 31, 0x334628u);
    ctx->pc = 0x334624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334620u;
    // 0x334624: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x334620u, 0x334628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334628u;
label_334628:
    // 0x334628: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x334628u;
    {
        const bool branch_taken_0x334628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x334628) {
            ctx->pc = 0x3345E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3345e4;
        }
    }
    ctx->pc = 0x334630u;
label_334630:
    // 0x334630: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x334630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x334638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33463c: 0x3e00008  jr          $ra
    ctx->pc = 0x33463Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33463Cu;
        // 0x334640: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33463Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334644u;
    // 0x334644: 0x0  nop
    ctx->pc = 0x334644u;
    // NOP
    // 0x334648: 0x0  nop
    ctx->pc = 0x334648u;
    // NOP
    // 0x33464c: 0x0  nop
    ctx->pc = 0x33464cu;
    // NOP
    ctx->pc = 0x334650u;
}
