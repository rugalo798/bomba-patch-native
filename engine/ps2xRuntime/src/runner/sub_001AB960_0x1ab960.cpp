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

// Function: sub_001AB960
// Address: 0x1ab960 - 0x1aba30
void sub_001AB960_0x1ab960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB960_0x1ab960");
#endif

    switch (ctx->pc) {
        case 0x1ab97cu: goto label_1ab97c;
        case 0x1ab988u: goto label_1ab988;
        case 0x1ab994u: goto label_1ab994;
        case 0x1ab9a0u: goto label_1ab9a0;
        case 0x1ab9d4u: goto label_1ab9d4;
        case 0x1ab9dcu: goto label_1ab9dc;
        case 0x1aba04u: goto label_1aba04;
        case 0x1aba0cu: goto label_1aba0c;
        case 0x1aba14u: goto label_1aba14;
        case 0x1aba1cu: goto label_1aba1c;
        default: break;
    }

    ctx->pc = 0x1ab960u;

    // 0x1ab960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ab968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ab96c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ab970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab974: 0xc06afe8  jal         func_1ABFA0
    ctx->pc = 0x1AB974u;
    SET_GPR_U32(ctx, 31, 0x1AB97Cu);
    ctx->pc = 0x1AB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB974u;
    // 0x1ab978: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABFA0u, 0x1AB974u, 0x1AB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB97Cu;
label_1ab97c:
    // 0x1ab97c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab980: 0xc0685e8  jal         func_1A17A0
    ctx->pc = 0x1AB980u;
    SET_GPR_U32(ctx, 31, 0x1AB988u);
    ctx->pc = 0x1AB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB980u;
    // 0x1ab984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A17A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A17A0u, 0x1AB980u, 0x1AB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB988u;
label_1ab988:
    // 0x1ab988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab98c: 0xc06889c  jal         func_1A2270
    ctx->pc = 0x1AB98Cu;
    SET_GPR_U32(ctx, 31, 0x1AB994u);
    ctx->pc = 0x1AB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB98Cu;
    // 0x1ab990: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2270u, 0x1AB98Cu, 0x1AB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB994u;
label_1ab994:
    // 0x1ab994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab998: 0xc0691d0  jal         func_1A4740
    ctx->pc = 0x1AB998u;
    SET_GPR_U32(ctx, 31, 0x1AB9A0u);
    ctx->pc = 0x1AB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB998u;
    // 0x1ab99c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4740u, 0x1AB998u, 0x1AB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9A0u;
label_1ab9a0:
    // 0x1ab9a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab9a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9ACu;
        // 0x1ab9b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB9B4u;
    // 0x1ab9b4: 0x0  nop
    ctx->pc = 0x1ab9b4u;
    // NOP
    // 0x1ab9b8: 0x0  nop
    ctx->pc = 0x1ab9b8u;
    // NOP
    // 0x1ab9bc: 0x0  nop
    ctx->pc = 0x1ab9bcu;
    // NOP
    // 0x1ab9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ab9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ab9c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ab9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ab9c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab9cc: 0xc069a74  jal         func_1A69D0
    ctx->pc = 0x1AB9CCu;
    SET_GPR_U32(ctx, 31, 0x1AB9D4u);
    ctx->pc = 0x1AB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9CCu;
    // 0x1ab9d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A69D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A69D0u, 0x1AB9CCu, 0x1AB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9D4u;
label_1ab9d4:
    // 0x1ab9d4: 0xc069e34  jal         func_1A78D0
    ctx->pc = 0x1AB9D4u;
    SET_GPR_U32(ctx, 31, 0x1AB9DCu);
    ctx->pc = 0x1AB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9D4u;
    // 0x1ab9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A78D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A78D0u, 0x1AB9D4u, 0x1AB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9DCu;
label_1ab9dc:
    // 0x1ab9dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ab9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab9e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9E4u;
        // 0x1ab9e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB9ECu;
    // 0x1ab9ec: 0x0  nop
    ctx->pc = 0x1ab9ecu;
    // NOP
    // 0x1ab9f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ab9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ab9f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ab9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ab9f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab9fc: 0xc06866c  jal         func_1A19B0
    ctx->pc = 0x1AB9FCu;
    SET_GPR_U32(ctx, 31, 0x1ABA04u);
    ctx->pc = 0x1ABA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9FCu;
    // 0x1aba00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A19B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A19B0u, 0x1AB9FCu, 0x1ABA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA04u;
label_1aba04:
    // 0x1aba04: 0xc068974  jal         func_1A25D0
    ctx->pc = 0x1ABA04u;
    SET_GPR_U32(ctx, 31, 0x1ABA0Cu);
    ctx->pc = 0x1ABA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA04u;
    // 0x1aba08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A25D0u, 0x1ABA04u, 0x1ABA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA0Cu;
label_1aba0c:
    // 0x1aba0c: 0xc06933c  jal         func_1A4CF0
    ctx->pc = 0x1ABA0Cu;
    SET_GPR_U32(ctx, 31, 0x1ABA14u);
    ctx->pc = 0x1ABA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA0Cu;
    // 0x1aba10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4CF0u, 0x1ABA0Cu, 0x1ABA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA14u;
label_1aba14:
    // 0x1aba14: 0xc06b10c  jal         func_1AC430
    ctx->pc = 0x1ABA14u;
    SET_GPR_U32(ctx, 31, 0x1ABA1Cu);
    ctx->pc = 0x1ABA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA14u;
    // 0x1aba18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC430u, 0x1ABA14u, 0x1ABA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA1Cu;
label_1aba1c:
    // 0x1aba1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1aba1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aba20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aba20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aba24: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA24u;
        // 0x1aba28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABA2Cu;
    // 0x1aba2c: 0x0  nop
    ctx->pc = 0x1aba2cu;
    // NOP
    ctx->pc = 0x1aba30u;
}
