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

// Function: sub_0016BD00
// Address: 0x16bd00 - 0x16bd88
void sub_0016BD00_0x16bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BD00_0x16bd00");
#endif

    switch (ctx->pc) {
        case 0x16bd1cu: goto label_16bd1c;
        case 0x16bd2cu: goto label_16bd2c;
        case 0x16bd38u: goto label_16bd38;
        case 0x16bd4cu: goto label_16bd4c;
        case 0x16bd5cu: goto label_16bd5c;
        case 0x16bd68u: goto label_16bd68;
        default: break;
    }

    ctx->pc = 0x16bd00u;

    // 0x16bd00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16bd04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16bd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16bd08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16bd08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16bd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16bd10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16bd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16bd14: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BD14u;
    SET_GPR_U32(ctx, 31, 0x16BD1Cu);
    ctx->pc = 0x16BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD14u;
    // 0x16bd18: 0x24044700  addiu       $a0, $zero, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BD14u, 0x16BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD1Cu;
label_16bd1c:
    // 0x16bd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd24: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16BD24u;
    SET_GPR_U32(ctx, 31, 0x16BD2Cu);
    ctx->pc = 0x16BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD24u;
    // 0x16bd28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16BD24u, 0x16BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD2Cu;
label_16bd2c:
    // 0x16bd2c: 0x24044701  addiu       $a0, $zero, 0x4701
    ctx->pc = 0x16bd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18177));
    // 0x16bd30: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BD30u;
    SET_GPR_U32(ctx, 31, 0x16BD38u);
    ctx->pc = 0x16BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD30u;
    // 0x16bd34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BD30u, 0x16BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD38u;
label_16bd38:
    // 0x16bd38: 0x24044800  addiu       $a0, $zero, 0x4800
    ctx->pc = 0x16bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
    // 0x16bd3c: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x16BD3Cu;
    {
        const bool branch_taken_0x16bd3c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x16BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD3Cu;
        // 0x16bd40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bd3c) {
            ctx->pc = 0x16BD74u;
            goto label_16bd74;
        }
    }
    ctx->pc = 0x16BD44u;
    // 0x16bd44: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BD44u;
    SET_GPR_U32(ctx, 31, 0x16BD4Cu);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BD44u, 0x16BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD4Cu;
label_16bd4c:
    // 0x16bd4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd54: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x16BD54u;
    SET_GPR_U32(ctx, 31, 0x16BD5Cu);
    ctx->pc = 0x16BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD54u;
    // 0x16bd58: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x16BD54u, 0x16BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD5Cu;
label_16bd5c:
    // 0x16bd5c: 0x24044801  addiu       $a0, $zero, 0x4801
    ctx->pc = 0x16bd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18433));
    // 0x16bd60: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BD60u;
    SET_GPR_U32(ctx, 31, 0x16BD68u);
    ctx->pc = 0x16BD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD60u;
    // 0x16bd64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BD60u, 0x16BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD68u;
label_16bd68:
    // 0x16bd68: 0x2a030000  slti        $v1, $s0, 0x0
    ctx->pc = 0x16bd68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16bd6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16bd6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd70: 0x203100a  movz        $v0, $s0, $v1
    ctx->pc = 0x16bd70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
label_16bd74:
    // 0x16bd74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16bd74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bd78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16bd78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16bd7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16bd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bd80: 0x3e00008  jr          $ra
    ctx->pc = 0x16BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD80u;
        // 0x16bd84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD88u;
}
