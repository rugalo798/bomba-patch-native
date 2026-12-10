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

// Function: sub_0015AF50
// Address: 0x15af50 - 0x15b008
void sub_0015AF50_0x15af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AF50_0x15af50");
#endif

    switch (ctx->pc) {
        case 0x15afacu: goto label_15afac;
        case 0x15afd4u: goto label_15afd4;
        case 0x15afe8u: goto label_15afe8;
        case 0x15aff8u: goto label_15aff8;
        default: break;
    }

    ctx->pc = 0x15af50u;

    // 0x15af50: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x15af50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x15af54: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15af54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15af58: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x15af58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af5c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15af5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af60: 0x2442a888  addiu       $v0, $v0, -0x5778
    ctx->pc = 0x15af60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944904));
    // 0x15af64: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15af64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15af68: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15af68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15af6c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x15af6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af70: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x15af70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af74: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15AF74u;
    {
        const bool branch_taken_0x15af74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF74u;
        // 0x15af78: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af74) {
            ctx->pc = 0x15AF98u;
            goto label_15af98;
        }
    }
    ctx->pc = 0x15AF7Cu;
    // 0x15af7c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15af7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15af80: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x15af80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15af84: 0x2442e9a0  addiu       $v0, $v0, -0x1660
    ctx->pc = 0x15af84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961568));
    // 0x15af88: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x15af88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x15af8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15AF8Cu;
    {
        const bool branch_taken_0x15af8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF8Cu;
        // 0x15af90: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af8c) {
            ctx->pc = 0x15AFACu;
            goto label_15afac;
        }
    }
    ctx->pc = 0x15AF94u;
    // 0x15af94: 0x0  nop
    ctx->pc = 0x15af94u;
    // NOP
label_15af98:
    // 0x15af98: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15af98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15af9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15af9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15afa0: 0x2484a820  addiu       $a0, $a0, -0x57E0
    ctx->pc = 0x15afa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944800));
    // 0x15afa4: 0xc057124  jal         func_15C490
    ctx->pc = 0x15AFA4u;
    SET_GPR_U32(ctx, 31, 0x15AFACu);
    ctx->pc = 0x15AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFA4u;
    // 0x15afa8: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x15AFA4u, 0x15AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AFACu;
label_15afac:
    // 0x15afac: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15afacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15afb0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15afb4: 0x8ca359a8  lw          $v1, 0x59A8($a1)
    ctx->pc = 0x15afb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15afb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15afb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afbc: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15afc0: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15afc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15afc4: 0x2610e10c  addiu       $s0, $s0, -0x1EF4
    ctx->pc = 0x15afc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959372));
    // 0x15afc8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x15afc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x15afcc: 0xc041458  jal         func_105160
    ctx->pc = 0x15AFCCu;
    SET_GPR_U32(ctx, 31, 0x15AFD4u);
    ctx->pc = 0x15AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFCCu;
    // 0x15afd0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15AFCCu, 0x15AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AFD4u;
label_15afd4:
    // 0x15afd4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15afd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15afd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15afd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afdc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15afe0: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15AFE0u;
    SET_GPR_U32(ctx, 31, 0x15AFE8u);
    ctx->pc = 0x15AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFE0u;
    // 0x15afe4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15AFE0u, 0x15AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AFE8u;
label_15afe8:
    // 0x15afe8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15afe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15afec: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15afecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15aff0: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15AFF0u;
    SET_GPR_U32(ctx, 31, 0x15AFF8u);
    ctx->pc = 0x15AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFF0u;
    // 0x15aff4: 0x8c45e088  lw          $a1, -0x1F78($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15AFF0u, 0x15AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AFF8u;
label_15aff8:
    // 0x15aff8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15aff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15affc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15affcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b000: 0x3e00008  jr          $ra
    ctx->pc = 0x15B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B000u;
        // 0x15b004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B008u;
}
