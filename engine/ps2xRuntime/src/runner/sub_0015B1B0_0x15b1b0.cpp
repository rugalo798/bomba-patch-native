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

// Function: sub_0015B1B0
// Address: 0x15b1b0 - 0x15b280
void sub_0015B1B0_0x15b1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B1B0_0x15b1b0");
#endif

    switch (ctx->pc) {
        case 0x15b20cu: goto label_15b20c;
        case 0x15b234u: goto label_15b234;
        case 0x15b248u: goto label_15b248;
        case 0x15b258u: goto label_15b258;
        case 0x15b264u: goto label_15b264;
        default: break;
    }

    ctx->pc = 0x15b1b0u;

    // 0x15b1b0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x15b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x15b1b4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b1b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b1b8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x15b1b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b1bc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15b1bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b1c0: 0x2442ac50  addiu       $v0, $v0, -0x53B0
    ctx->pc = 0x15b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945872));
    // 0x15b1c4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15b1c8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b1cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x15b1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b1d0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x15b1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b1d4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15B1D4u;
    {
        const bool branch_taken_0x15b1d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1D4u;
        // 0x15b1d8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b1d4) {
            ctx->pc = 0x15B1F8u;
            goto label_15b1f8;
        }
    }
    ctx->pc = 0x15B1DCu;
    // 0x15b1dc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b1e0: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x15b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x15b1e4: 0x244239a0  addiu       $v0, $v0, 0x39A0
    ctx->pc = 0x15b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14752));
    // 0x15b1e8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x15b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x15b1ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15B1ECu;
    {
        const bool branch_taken_0x15b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1ECu;
        // 0x15b1f0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b1ec) {
            ctx->pc = 0x15B20Cu;
            goto label_15b20c;
        }
    }
    ctx->pc = 0x15B1F4u;
    // 0x15b1f4: 0x0  nop
    ctx->pc = 0x15b1f4u;
    // NOP
label_15b1f8:
    // 0x15b1f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15b1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15b1fc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x15b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x15b200: 0x2484a860  addiu       $a0, $a0, -0x57A0
    ctx->pc = 0x15b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944864));
    // 0x15b204: 0xc057124  jal         func_15C490
    ctx->pc = 0x15B204u;
    SET_GPR_U32(ctx, 31, 0x15B20Cu);
    ctx->pc = 0x15B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B204u;
    // 0x15b208: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x15B204u, 0x15B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B20Cu;
label_15b20c:
    // 0x15b20c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15b210: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x15b210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x15b214: 0x8ca359a8  lw          $v1, 0x59A8($a1)
    ctx->pc = 0x15b214u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15b218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15b218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b21c: 0x2442fbf0  addiu       $v0, $v0, -0x410
    ctx->pc = 0x15b21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966256));
    // 0x15b220: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15b220u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15b224: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x15b224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x15b228: 0x2610e120  addiu       $s0, $s0, -0x1EE0
    ctx->pc = 0x15b228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959392));
    // 0x15b22c: 0xc041458  jal         func_105160
    ctx->pc = 0x15B22Cu;
    SET_GPR_U32(ctx, 31, 0x15B234u);
    ctx->pc = 0x15B230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B22Cu;
    // 0x15b230: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x15B22Cu, 0x15B234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B234u;
label_15b234:
    // 0x15b234: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15b238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15b238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b23c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b240: 0xc041928  jal         func_1064A0
    ctx->pc = 0x15B240u;
    SET_GPR_U32(ctx, 31, 0x15B248u);
    ctx->pc = 0x15B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B240u;
    // 0x15b244: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x15B240u, 0x15B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B248u;
label_15b248:
    // 0x15b248: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b24c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b250: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B250u;
    SET_GPR_U32(ctx, 31, 0x15B258u);
    ctx->pc = 0x15B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B250u;
    // 0x15b254: 0x8c45e09c  lw          $a1, -0x1F64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B250u, 0x15B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B258u;
label_15b258:
    // 0x15b258: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15b258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15b25c: 0xc056b92  jal         func_15AE48
    ctx->pc = 0x15B25Cu;
    SET_GPR_U32(ctx, 31, 0x15B264u);
    ctx->pc = 0x15AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE48u, 0x15B25Cu, 0x15B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B264u;
label_15b264:
    // 0x15b264: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b268: 0x2463e11c  addiu       $v1, $v1, -0x1EE4
    ctx->pc = 0x15b268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959388));
    // 0x15b26c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15b26cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b270: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15b270u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E11Cu));
    // 0x15b274: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b278: 0x3e00008  jr          $ra
    ctx->pc = 0x15B278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B278u;
        // 0x15b27c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B280u;
}
