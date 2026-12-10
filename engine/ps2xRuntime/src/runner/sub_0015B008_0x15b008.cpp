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

// Function: sub_0015B008
// Address: 0x15b008 - 0x15b090
void sub_0015B008_0x15b008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B008_0x15b008");
#endif

    switch (ctx->pc) {
        case 0x15b05cu: goto label_15b05c;
        case 0x15b070u: goto label_15b070;
        case 0x15b080u: goto label_15b080;
        default: break;
    }

    ctx->pc = 0x15b008u;

    // 0x15b008: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b00c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b010: 0x8c4759a8  lw          $a3, 0x59A8($v0)
    ctx->pc = 0x15b010u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15b014: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15b014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15b018: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15b018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15b01c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b020: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15b020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15b024: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15b024u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15b028: 0x2463f9a0  addiu       $v1, $v1, -0x660
    ctx->pc = 0x15b028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965664));
    // 0x15b02c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15b02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b030: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x15b030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15b034: 0x24a5a920  addiu       $a1, $a1, -0x56E0
    ctx->pc = 0x15b034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945056));
    // 0x15b038: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15b038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15b03c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b040: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x15b040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x15b044: 0x2610e110  addiu       $s0, $s0, -0x1EF0
    ctx->pc = 0x15b044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959376));
    // 0x15b048: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15b048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15b04c: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x15b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x15b050: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x15b050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x15b054: 0xc041458  jal         func_105160
    ctx->pc = 0x15B054u;
    SET_GPR_U32(ctx, 31, 0x15B05Cu);
    ctx->pc = 0x15B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B054u;
    // 0x15b058: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15B054u, 0x15B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B05Cu;
label_15b05c:
    // 0x15b05c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15b060: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b064: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b068: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15B068u;
    SET_GPR_U32(ctx, 31, 0x15B070u);
    ctx->pc = 0x15B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B068u;
    // 0x15b06c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15B068u, 0x15B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B070u;
label_15b070:
    // 0x15b070: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b074: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b078: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B078u;
    SET_GPR_U32(ctx, 31, 0x15B080u);
    ctx->pc = 0x15B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B078u;
    // 0x15b07c: 0x8c45e08c  lw          $a1, -0x1F74($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B078u, 0x15B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B080u;
label_15b080:
    // 0x15b080: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15b080u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b084: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b088: 0x3e00008  jr          $ra
    ctx->pc = 0x15B088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B088u;
        // 0x15b08c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B090u;
}
