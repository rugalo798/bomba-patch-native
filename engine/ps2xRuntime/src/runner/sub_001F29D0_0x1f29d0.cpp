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

// Function: sub_001F29D0
// Address: 0x1f29d0 - 0x1f2a80
void sub_001F29D0_0x1f29d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F29D0_0x1f29d0");
#endif

    switch (ctx->pc) {
        case 0x1f29e8u: goto label_1f29e8;
        case 0x1f2a18u: goto label_1f2a18;
        case 0x1f2a20u: goto label_1f2a20;
        case 0x1f2a28u: goto label_1f2a28;
        case 0x1f2a38u: goto label_1f2a38;
        case 0x1f2a44u: goto label_1f2a44;
        case 0x1f2a4cu: goto label_1f2a4c;
        case 0x1f2a54u: goto label_1f2a54;
        case 0x1f2a60u: goto label_1f2a60;
        default: break;
    }

    ctx->pc = 0x1f29d0u;

    // 0x1f29d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f29d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f29d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f29d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f29d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f29d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f29dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f29dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f29e0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F29E0u;
    SET_GPR_U32(ctx, 31, 0x1F29E8u);
    ctx->pc = 0x1F29E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29E0u;
    // 0x1f29e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F29E0u, 0x1F29E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29E8u;
label_1f29e8:
    // 0x1f29e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f29e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f29ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f29ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f29f0: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F29F0u;
    {
        const bool branch_taken_0x1f29f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f29f0) {
            ctx->pc = 0x1F2A60u;
            goto label_1f2a60;
        }
    }
    ctx->pc = 0x1F29F8u;
    // 0x1f29f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f29fc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F29FCu;
    {
        const bool branch_taken_0x1f29fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f29fc) {
            ctx->pc = 0x1F2A44u;
            goto label_1f2a44;
        }
    }
    ctx->pc = 0x1F2A04u;
    // 0x1f2a04: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2A04u;
    {
        const bool branch_taken_0x1f2a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2a04) {
            ctx->pc = 0x1F2A20u;
            goto label_1f2a20;
        }
    }
    ctx->pc = 0x1F2A0Cu;
    // 0x1f2a0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2a10: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2A10u;
    SET_GPR_U32(ctx, 31, 0x1F2A18u);
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2A10u, 0x1F2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A18u;
label_1f2a18:
    // 0x1f2a18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2A18u;
    {
        const bool branch_taken_0x1f2a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A18u;
        // 0x1f2a1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a18) {
            ctx->pc = 0x1F2A68u;
            goto label_1f2a68;
        }
    }
    ctx->pc = 0x1F2A20u;
label_1f2a20:
    // 0x1f2a20: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2A20u;
    SET_GPR_U32(ctx, 31, 0x1F2A28u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2A20u, 0x1F2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A28u;
label_1f2a28:
    // 0x1f2a28: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2A28u;
    {
        const bool branch_taken_0x1f2a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2a28) {
            ctx->pc = 0x1F2A64u;
            goto label_1f2a64;
        }
    }
    ctx->pc = 0x1F2A30u;
    // 0x1f2a30: 0xc0c974c  jal         func_325D30
    ctx->pc = 0x1F2A30u;
    SET_GPR_U32(ctx, 31, 0x1F2A38u);
    ctx->pc = 0x325D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325D30u, 0x1F2A30u, 0x1F2A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A38u;
label_1f2a38:
    // 0x1f2a38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2a3c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2A3Cu;
    SET_GPR_U32(ctx, 31, 0x1F2A44u);
    ctx->pc = 0x1F2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A3Cu;
    // 0x1f2a40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2A3Cu, 0x1F2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A44u;
label_1f2a44:
    // 0x1f2a44: 0xc092dfc  jal         func_24B7F0
    ctx->pc = 0x1F2A44u;
    SET_GPR_U32(ctx, 31, 0x1F2A4Cu);
    ctx->pc = 0x24B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7F0u, 0x1F2A44u, 0x1F2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A4Cu;
label_1f2a4c:
    // 0x1f2a4c: 0xc0b0428  jal         func_2C10A0
    ctx->pc = 0x1F2A4Cu;
    SET_GPR_U32(ctx, 31, 0x1F2A54u);
    ctx->pc = 0x2C10A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C10A0u, 0x1F2A4Cu, 0x1F2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A54u;
label_1f2a54:
    // 0x1f2a54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2a58: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F2A58u;
    SET_GPR_U32(ctx, 31, 0x1F2A60u);
    ctx->pc = 0x1F2A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2A58u;
    // 0x1f2a5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F2A58u, 0x1F2A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2A60u;
label_1f2a60:
    // 0x1f2a60: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f2a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2a64:
    // 0x1f2a64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2a68:
    // 0x1f2a68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2a6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2a70: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A70u;
        // 0x1f2a74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2A78u;
    // 0x1f2a78: 0x0  nop
    ctx->pc = 0x1f2a78u;
    // NOP
    // 0x1f2a7c: 0x0  nop
    ctx->pc = 0x1f2a7cu;
    // NOP
    ctx->pc = 0x1f2a80u;
}
