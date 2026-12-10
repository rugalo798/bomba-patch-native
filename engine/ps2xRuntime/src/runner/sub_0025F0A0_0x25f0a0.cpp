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

// Function: sub_0025F0A0
// Address: 0x25f0a0 - 0x25f120
void sub_0025F0A0_0x25f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F0A0_0x25f0a0");
#endif

    switch (ctx->pc) {
        case 0x25f0c4u: goto label_25f0c4;
        case 0x25f0ccu: goto label_25f0cc;
        case 0x25f0ecu: goto label_25f0ec;
        case 0x25f0f4u: goto label_25f0f4;
        default: break;
    }

    ctx->pc = 0x25f0a0u;

    // 0x25f0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25f0a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25f0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25f0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25f0b0: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f0b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25f0b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f0b8: 0x8c4400cc  lw          $a0, 0xCC($v0)
    ctx->pc = 0x25f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x25f0bc: 0xc317350  jal         func_C5CD40
    ctx->pc = 0x25F0BCu;
    SET_GPR_U32(ctx, 31, 0x25F0C4u);
    ctx->pc = 0x25F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F0BCu;
    // 0x25f0c0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CD40u, 0x25F0BCu, 0x25F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0C4u;
label_25f0c4:
    // 0x25f0c4: 0xc233a9c  jal         func_8CEA70
    ctx->pc = 0x25F0C4u;
    SET_GPR_U32(ctx, 31, 0x25F0CCu);
    ctx->pc = 0x8CEA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEA70u, 0x25F0C4u, 0x25F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0CCu;
label_25f0cc:
    // 0x25f0cc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x25F0CCu;
    {
        const bool branch_taken_0x25f0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f0cc) {
            ctx->pc = 0x25F0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F0CCu;
            // 0x25f0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F0ECu;
            goto label_25f0ec;
        }
    }
    ctx->pc = 0x25F0D4u;
    // 0x25f0d4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f0d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f0dc: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f0e0: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x25f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x25f0e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25F0E4u;
    {
        const bool branch_taken_0x25f0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0E4u;
        // 0x25f0e8: 0xa4600010  sh          $zero, 0x10($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0e4) {
            ctx->pc = 0x25F10Cu;
            goto label_25f10c;
        }
    }
    ctx->pc = 0x25F0ECu;
label_25f0ec:
    // 0x25f0ec: 0xc31732c  jal         func_C5CCB0
    ctx->pc = 0x25F0ECu;
    SET_GPR_U32(ctx, 31, 0x25F0F4u);
    ctx->pc = 0xC5CCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CCB0u, 0x25F0ECu, 0x25F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F0F4u;
label_25f0f4:
    // 0x25f0f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f0f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25f0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f0fc: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f100: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x25f100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x25f104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25f104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f108: 0xa4640010  sh          $a0, 0x10($v1)
    ctx->pc = 0x25f108u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
label_25f10c:
    // 0x25f10c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25f10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f114: 0x3e00008  jr          $ra
    ctx->pc = 0x25F114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F114u;
        // 0x25f118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F11Cu;
    // 0x25f11c: 0x0  nop
    ctx->pc = 0x25f11cu;
    // NOP
    ctx->pc = 0x25f120u;
}
