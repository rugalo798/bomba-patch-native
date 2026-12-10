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

// Function: sub_001B79D0
// Address: 0x1b79d0 - 0x1b7a40
void sub_001B79D0_0x1b79d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B79D0_0x1b79d0");
#endif

    switch (ctx->pc) {
        case 0x1b79e8u: goto label_1b79e8;
        case 0x1b79fcu: goto label_1b79fc;
        case 0x1b7a0cu: goto label_1b7a0c;
        case 0x1b7a14u: goto label_1b7a14;
        case 0x1b7a1cu: goto label_1b7a1c;
        default: break;
    }

    ctx->pc = 0x1b79d0u;

    // 0x1b79d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b79d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b79d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b79d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b79d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b79d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b79dc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b79dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b79e0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B79E0u;
    SET_GPR_U32(ctx, 31, 0x1B79E8u);
    ctx->pc = 0x1B79E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79E0u;
    // 0x1b79e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B79E0u, 0x1B79E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79E8u;
label_1b79e8:
    // 0x1b79e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b79e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79ec: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B79ECu;
    {
        const bool branch_taken_0x1b79ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b79ec) {
            ctx->pc = 0x1B7A20u;
            goto label_1b7a20;
        }
    }
    ctx->pc = 0x1B79F4u;
    // 0x1b79f4: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x1B79F4u;
    SET_GPR_U32(ctx, 31, 0x1B79FCu);
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x1B79F4u, 0x1B79FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79FCu;
label_1b79fc:
    // 0x1b79fc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B79FCu;
    {
        const bool branch_taken_0x1b79fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b79fc) {
            ctx->pc = 0x1B7A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B79FCu;
            // 0x1b7a00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7A0Cu;
            goto label_1b7a0c;
        }
    }
    ctx->pc = 0x1B7A04u;
    // 0x1b7a04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B7A04u;
    {
        const bool branch_taken_0x1b7a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A04u;
        // 0x1b7a08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a04) {
            ctx->pc = 0x1B7A20u;
            goto label_1b7a20;
        }
    }
    ctx->pc = 0x1B7A0Cu;
label_1b7a0c:
    // 0x1b7a0c: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x1B7A0Cu;
    SET_GPR_U32(ctx, 31, 0x1B7A14u);
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x1B7A0Cu, 0x1B7A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A14u;
label_1b7a14:
    // 0x1b7a14: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B7A14u;
    SET_GPR_U32(ctx, 31, 0x1B7A1Cu);
    ctx->pc = 0x1B7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A14u;
    // 0x1b7a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B7A14u, 0x1B7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A1Cu;
label_1b7a1c:
    // 0x1b7a1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b7a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7a20:
    // 0x1b7a20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7a28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A2Cu;
        // 0x1b7a30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7A34u;
    // 0x1b7a34: 0x0  nop
    ctx->pc = 0x1b7a34u;
    // NOP
    // 0x1b7a38: 0x0  nop
    ctx->pc = 0x1b7a38u;
    // NOP
    // 0x1b7a3c: 0x0  nop
    ctx->pc = 0x1b7a3cu;
    // NOP
    ctx->pc = 0x1b7a40u;
}
