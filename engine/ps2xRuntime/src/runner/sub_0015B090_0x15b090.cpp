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

// Function: sub_0015B090
// Address: 0x15b090 - 0x15b118
void sub_0015B090_0x15b090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B090_0x15b090");
#endif

    switch (ctx->pc) {
        case 0x15b0e4u: goto label_15b0e4;
        case 0x15b0f8u: goto label_15b0f8;
        case 0x15b108u: goto label_15b108;
        default: break;
    }

    ctx->pc = 0x15b090u;

    // 0x15b090: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b094: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b094u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b098: 0x8c4759a8  lw          $a3, 0x59A8($v0)
    ctx->pc = 0x15b098u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15b09c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15b09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15b0a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15b0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15b0a4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b0a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15b0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15b0ac: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15b0acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15b0b0: 0x246309a0  addiu       $v1, $v1, 0x9A0
    ctx->pc = 0x15b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2464));
    // 0x15b0b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15b0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b0b8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x15b0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15b0bc: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
    ctx->pc = 0x15b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945320));
    // 0x15b0c0: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15b0c4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b0c8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x15b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x15b0cc: 0x2610e114  addiu       $s0, $s0, -0x1EEC
    ctx->pc = 0x15b0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959380));
    // 0x15b0d0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15b0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15b0d4: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x15b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x15b0d8: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x15b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x15b0dc: 0xc041458  jal         func_105160
    ctx->pc = 0x15B0DCu;
    SET_GPR_U32(ctx, 31, 0x15B0E4u);
    ctx->pc = 0x15B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B0DCu;
    // 0x15b0e0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15B0DCu, 0x15B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B0E4u;
label_15b0e4:
    // 0x15b0e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15b0e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b0ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b0f0: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15B0F0u;
    SET_GPR_U32(ctx, 31, 0x15B0F8u);
    ctx->pc = 0x15B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B0F0u;
    // 0x15b0f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15B0F0u, 0x15B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B0F8u;
label_15b0f8:
    // 0x15b0f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b0fc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b100: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B100u;
    SET_GPR_U32(ctx, 31, 0x15B108u);
    ctx->pc = 0x15B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B100u;
    // 0x15b104: 0x8c45e090  lw          $a1, -0x1F70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B100u, 0x15B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B108u;
label_15b108:
    // 0x15b108: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15b108u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b10c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b110: 0x3e00008  jr          $ra
    ctx->pc = 0x15B110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B110u;
        // 0x15b114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B118u;
}
