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

// Function: sub_00325C30
// Address: 0x325c30 - 0x325d20
void sub_00325C30_0x325c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325C30_0x325c30");
#endif

    switch (ctx->pc) {
        case 0x325c88u: goto label_325c88;
        case 0x325c98u: goto label_325c98;
        case 0x325d08u: goto label_325d08;
        default: break;
    }

    ctx->pc = 0x325c30u;

    // 0x325c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x325c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x325c34: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x325c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325c40: 0xc445a590  lwc1        $f5, -0x5A70($v0)
    ctx->pc = 0x325c40u;
    { uint32_t bits = FAST_READ32(0x39A590u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x325c44: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c48: 0xc444a594  lwc1        $f4, -0x5A6C($v0)
    ctx->pc = 0x325c48u;
    { uint32_t bits = FAST_READ32(0x39A594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x325c4c: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x325c4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x325c50: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c54: 0xc443a598  lwc1        $f3, -0x5A68($v0)
    ctx->pc = 0x325c54u;
    { uint32_t bits = FAST_READ32(0x39A598u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x325c58: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x325c58u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x325c5c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c60: 0xc442a59c  lwc1        $f2, -0x5A64($v0)
    ctx->pc = 0x325c60u;
    { uint32_t bits = FAST_READ32(0x39A59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x325c64: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x325c64u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x325c68: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c6c: 0xc441a5a0  lwc1        $f1, -0x5A60($v0)
    ctx->pc = 0x325c6cu;
    { uint32_t bits = FAST_READ32(0x39A5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x325c70: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x325c70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x325c74: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325c78: 0xc440a5a4  lwc1        $f0, -0x5A5C($v0)
    ctx->pc = 0x325c78u;
    { uint32_t bits = FAST_READ32(0x39A5A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x325c7c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x325c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x325c80: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x325C80u;
    SET_GPR_U32(ctx, 31, 0x325C88u);
    ctx->pc = 0x325C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325C80u;
    // 0x325c84: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x325C80u, 0x325C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325C88u;
label_325c88:
    // 0x325c88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x325c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325c8c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x325c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x325c90: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x325C90u;
    SET_GPR_U32(ctx, 31, 0x325C98u);
    ctx->pc = 0x325C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325C90u;
    // 0x325c94: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x325C90u, 0x325C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325C98u;
label_325c98:
    // 0x325c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x325C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325C9Cu;
        // 0x325ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325CA4u;
    // 0x325ca4: 0x0  nop
    ctx->pc = 0x325ca4u;
    // NOP
    // 0x325ca8: 0x0  nop
    ctx->pc = 0x325ca8u;
    // NOP
    // 0x325cac: 0x0  nop
    ctx->pc = 0x325cacu;
    // NOP
    // 0x325cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x325cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x325cb4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x325cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325cc0: 0xc445a590  lwc1        $f5, -0x5A70($v0)
    ctx->pc = 0x325cc0u;
    { uint32_t bits = FAST_READ32(0x39A590u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x325cc4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325cc8: 0xc444a594  lwc1        $f4, -0x5A6C($v0)
    ctx->pc = 0x325cc8u;
    { uint32_t bits = FAST_READ32(0x39A594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x325ccc: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x325cccu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x325cd0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325cd4: 0xc443a598  lwc1        $f3, -0x5A68($v0)
    ctx->pc = 0x325cd4u;
    { uint32_t bits = FAST_READ32(0x39A598u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x325cd8: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x325cd8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x325cdc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325ce0: 0xc442a59c  lwc1        $f2, -0x5A64($v0)
    ctx->pc = 0x325ce0u;
    { uint32_t bits = FAST_READ32(0x39A59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x325ce4: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x325ce4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x325ce8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325cec: 0xc441a5a0  lwc1        $f1, -0x5A60($v0)
    ctx->pc = 0x325cecu;
    { uint32_t bits = FAST_READ32(0x39A5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x325cf0: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x325cf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x325cf4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325cf8: 0xc440a5a4  lwc1        $f0, -0x5A5C($v0)
    ctx->pc = 0x325cf8u;
    { uint32_t bits = FAST_READ32(0x39A5A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x325cfc: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x325cfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x325d00: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x325D00u;
    SET_GPR_U32(ctx, 31, 0x325D08u);
    ctx->pc = 0x325D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325D00u;
    // 0x325d04: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x325D00u, 0x325D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325D08u;
label_325d08:
    // 0x325d08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x325d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x325d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325d10: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x325d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x325d14: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x325d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x325d18: 0x3e00008  jr          $ra
    ctx->pc = 0x325D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325D18u;
        // 0x325d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325D20u;
}
