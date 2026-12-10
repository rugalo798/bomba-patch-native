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

// Function: sub_0015AEA8
// Address: 0x15aea8 - 0x15af50
void sub_0015AEA8_0x15aea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AEA8_0x15aea8");
#endif

    switch (ctx->pc) {
        case 0x15aef4u: goto label_15aef4;
        case 0x15af10u: goto label_15af10;
        case 0x15af28u: goto label_15af28;
        case 0x15af3cu: goto label_15af3c;
        default: break;
    }

    ctx->pc = 0x15aea8u;

    // 0x15aea8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15aeac: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15aeacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15aeb0: 0x8c4759a8  lw          $a3, 0x59A8($v0)
    ctx->pc = 0x15aeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15aeb4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15aeb8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15aebc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15aec0: 0x24a5a830  addiu       $a1, $a1, -0x57D0
    ctx->pc = 0x15aec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944816));
    // 0x15aec4: 0x2463e1a0  addiu       $v1, $v1, -0x1E60
    ctx->pc = 0x15aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959520));
    // 0x15aec8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15aec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aecc: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x15aeccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x15aed0: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15aed4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15aed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15aed8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x15aed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x15aedc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15aee0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15aee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15aee4: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x15aee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x15aee8: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x15aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x15aeec: 0xc041458  jal         func_105160
    ctx->pc = 0x15AEECu;
    SET_GPR_U32(ctx, 31, 0x15AEF4u);
    ctx->pc = 0x15AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AEECu;
    // 0x15aef0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15AEECu, 0x15AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AEF4u;
label_15aef4:
    // 0x15aef4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15aef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15aef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aefc: 0x2470e108  addiu       $s0, $v1, -0x1EF8
    ctx->pc = 0x15aefcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959368));
    // 0x15af00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15af00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E108u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E108u, _value); } while (0);
    // 0x15af04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15af04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E108u));
    // 0x15af08: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15AF08u;
    SET_GPR_U32(ctx, 31, 0x15AF10u);
    ctx->pc = 0x15AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AF08u;
    // 0x15af0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15AF08u, 0x15AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AF10u;
label_15af10:
    // 0x15af10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15af10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15af14: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AF14u;
    {
        const bool branch_taken_0x15af14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF14u;
        // 0x15af18: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af14) {
            ctx->pc = 0x15AF30u;
            goto label_15af30;
        }
    }
    ctx->pc = 0x15AF1Cu;
    // 0x15af1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15af1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15af20: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15AF20u;
    SET_GPR_U32(ctx, 31, 0x15AF28u);
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15AF20u, 0x15AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AF28u;
label_15af28:
    // 0x15af28: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15af28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15af2c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15af30:
    // 0x15af30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15af30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15af34: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15AF34u;
    SET_GPR_U32(ctx, 31, 0x15AF3Cu);
    ctx->pc = 0x15AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AF34u;
    // 0x15af38: 0x8c45e084  lw          $a1, -0x1F7C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15AF34u, 0x15AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AF3Cu;
label_15af3c:
    // 0x15af3c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15af3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15af40: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15af40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15af44: 0x3e00008  jr          $ra
    ctx->pc = 0x15AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF44u;
        // 0x15af48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AF4Cu;
    // 0x15af4c: 0x0  nop
    ctx->pc = 0x15af4cu;
    // NOP
    ctx->pc = 0x15af50u;
}
