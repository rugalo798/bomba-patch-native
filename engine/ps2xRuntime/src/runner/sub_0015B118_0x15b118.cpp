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

// Function: sub_0015B118
// Address: 0x15b118 - 0x15b1b0
void sub_0015B118_0x15b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B118_0x15b118");
#endif

    switch (ctx->pc) {
        case 0x15b16cu: goto label_15b16c;
        case 0x15b180u: goto label_15b180;
        case 0x15b190u: goto label_15b190;
        case 0x15b19cu: goto label_15b19c;
        default: break;
    }

    ctx->pc = 0x15b118u;

    // 0x15b118: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b11c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b11cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b120: 0x8c4759a8  lw          $a3, 0x59A8($v0)
    ctx->pc = 0x15b120u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15b124: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15b124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15b128: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15b128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15b12c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b130: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15b130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15b134: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15b134u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15b138: 0x246319a0  addiu       $v1, $v1, 0x19A0
    ctx->pc = 0x15b138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6560));
    // 0x15b13c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b140: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x15b140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x15b144: 0x24a5ab18  addiu       $a1, $a1, -0x54E8
    ctx->pc = 0x15b144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945560));
    // 0x15b148: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15b14c: 0x2610e11c  addiu       $s0, $s0, -0x1EE4
    ctx->pc = 0x15b14cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959388));
    // 0x15b150: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b154: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x15b154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x15b158: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15b158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15b15c: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x15b15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x15b160: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x15b160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x15b164: 0xc041458  jal         func_105160
    ctx->pc = 0x15B164u;
    SET_GPR_U32(ctx, 31, 0x15B16Cu);
    ctx->pc = 0x15B168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B164u;
    // 0x15b168: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15B164u, 0x15B16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B16Cu;
label_15b16c:
    // 0x15b16c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15b170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b178: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15B178u;
    SET_GPR_U32(ctx, 31, 0x15B180u);
    ctx->pc = 0x15B17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B178u;
    // 0x15b17c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15B178u, 0x15B180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B180u;
label_15b180:
    // 0x15b180: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b184: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b188: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B188u;
    SET_GPR_U32(ctx, 31, 0x15B190u);
    ctx->pc = 0x15B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B188u;
    // 0x15b18c: 0x8c45e098  lw          $a1, -0x1F68($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B188u, 0x15B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B190u;
label_15b190:
    // 0x15b190: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b194: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15B194u;
    SET_GPR_U32(ctx, 31, 0x15B19Cu);
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15B194u, 0x15B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B19Cu;
label_15b19c:
    // 0x15b19c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b1a0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b1a4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15b1a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15B1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1A8u;
        // 0x15b1ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B1B0u;
}
