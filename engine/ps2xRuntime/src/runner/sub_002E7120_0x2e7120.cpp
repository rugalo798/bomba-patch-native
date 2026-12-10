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

// Function: sub_002E7120
// Address: 0x2e7120 - 0x2e7210
void sub_002E7120_0x2e7120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7120_0x2e7120");
#endif

    switch (ctx->pc) {
        case 0x2e7168u: goto label_2e7168;
        case 0x2e717cu: goto label_2e717c;
        case 0x2e7184u: goto label_2e7184;
        case 0x2e718cu: goto label_2e718c;
        case 0x2e71a0u: goto label_2e71a0;
        case 0x2e71b4u: goto label_2e71b4;
        case 0x2e71c8u: goto label_2e71c8;
        case 0x2e71dcu: goto label_2e71dc;
        case 0x2e71e8u: goto label_2e71e8;
        default: break;
    }

    ctx->pc = 0x2e7120u;

    // 0x2e7120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7124: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e712c: 0xc4446d70  lwc1        $f4, 0x6D70($v0)
    ctx->pc = 0x2e712cu;
    { uint32_t bits = FAST_READ32(0x396D70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2e7130: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7134: 0xc4436d74  lwc1        $f3, 0x6D74($v0)
    ctx->pc = 0x2e7134u;
    { uint32_t bits = FAST_READ32(0x396D74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2e7138: 0xe7a40010  swc1        $f4, 0x10($sp)
    ctx->pc = 0x2e7138u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2e713c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7140: 0xc4426d78  lwc1        $f2, 0x6D78($v0)
    ctx->pc = 0x2e7140u;
    { uint32_t bits = FAST_READ32(0x396D78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2e7144: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x2e7144u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2e7148: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e714c: 0xc4416d7c  lwc1        $f1, 0x6D7C($v0)
    ctx->pc = 0x2e714cu;
    { uint32_t bits = FAST_READ32(0x396D7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e7150: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x2e7150u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2e7154: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e7154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e7158: 0xc4406d80  lwc1        $f0, 0x6D80($v0)
    ctx->pc = 0x2e7158u;
    { uint32_t bits = FAST_READ32(0x396D80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e715c: 0xe7a1001c  swc1        $f1, 0x1C($sp)
    ctx->pc = 0x2e715cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x2e7160: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2E7160u;
    SET_GPR_U32(ctx, 31, 0x2E7168u);
    ctx->pc = 0x2E7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7160u;
    // 0x2e7164: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2E7160u, 0x2E7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7168u;
label_2e7168:
    // 0x2e7168: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e7168u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e716c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2E716Cu;
    {
        const bool branch_taken_0x2e716c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e716c) {
            ctx->pc = 0x2E71E8u;
            goto label_2e71e8;
        }
    }
    ctx->pc = 0x2E7174u;
    // 0x2e7174: 0xc092e38  jal         func_24B8E0
    ctx->pc = 0x2E7174u;
    SET_GPR_U32(ctx, 31, 0x2E717Cu);
    ctx->pc = 0x2E7178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7174u;
    // 0x2e7178: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B8E0u, 0x2E7174u, 0x2E717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E717Cu;
label_2e717c:
    // 0x2e717c: 0xc0bb200  jal         func_2EC800
    ctx->pc = 0x2E717Cu;
    SET_GPR_U32(ctx, 31, 0x2E7184u);
    ctx->pc = 0x2EC800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EC800u, 0x2E717Cu, 0x2E7184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7184u;
label_2e7184:
    // 0x2e7184: 0xc0bbaa0  jal         func_2EEA80
    ctx->pc = 0x2E7184u;
    SET_GPR_U32(ctx, 31, 0x2E718Cu);
    ctx->pc = 0x2EEA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEA80u, 0x2E7184u, 0x2E718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E718Cu;
label_2e718c:
    // 0x2e718c: 0x3c0400c6  lui         $a0, 0xC6
    ctx->pc = 0x2e718cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)198 << 16));
    // 0x2e7190: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2e7190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2e7194: 0x24848430  addiu       $a0, $a0, -0x7BD0
    ctx->pc = 0x2e7194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935600));
    // 0x2e7198: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E7198u;
    SET_GPR_U32(ctx, 31, 0x2E71A0u);
    ctx->pc = 0x2E719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7198u;
    // 0x2e719c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E7198u, 0x2E71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71A0u;
label_2e71a0:
    // 0x2e71a0: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e71a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e71a4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x2e71a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2e71a8: 0x24846db0  addiu       $a0, $a0, 0x6DB0
    ctx->pc = 0x2e71a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28080));
    // 0x2e71ac: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E71ACu;
    SET_GPR_U32(ctx, 31, 0x2E71B4u);
    ctx->pc = 0x2E71B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71ACu;
    // 0x2e71b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E71ACu, 0x2E71B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71B4u;
label_2e71b4:
    // 0x2e71b4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e71b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e71b8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x2e71b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2e71bc: 0x248469e0  addiu       $a0, $a0, 0x69E0
    ctx->pc = 0x2e71bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27104));
    // 0x2e71c0: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E71C0u;
    SET_GPR_U32(ctx, 31, 0x2E71C8u);
    ctx->pc = 0x2E71C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71C0u;
    // 0x2e71c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E71C0u, 0x2E71C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71C8u;
label_2e71c8:
    // 0x2e71c8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x2e71c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x2e71cc: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x2e71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2e71d0: 0x24846800  addiu       $a0, $a0, 0x6800
    ctx->pc = 0x2e71d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26624));
    // 0x2e71d4: 0xc0bbb5c  jal         func_2EED70
    ctx->pc = 0x2E71D4u;
    SET_GPR_U32(ctx, 31, 0x2E71DCu);
    ctx->pc = 0x2E71D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71D4u;
    // 0x2e71d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED70u, 0x2E71D4u, 0x2E71DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71DCu;
label_2e71dc:
    // 0x2e71dc: 0x3c04002f  lui         $a0, 0x2F
    ctx->pc = 0x2e71dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    // 0x2e71e0: 0xc092e30  jal         func_24B8C0
    ctx->pc = 0x2E71E0u;
    SET_GPR_U32(ctx, 31, 0x2E71E8u);
    ctx->pc = 0x2E71E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71E0u;
    // 0x2e71e4: 0x2484ecc0  addiu       $a0, $a0, -0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B8C0u, 0x2E71E0u, 0x2E71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71E8u;
label_2e71e8:
    // 0x2e71e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e71e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e71ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2E71ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71ECu;
        // 0x2e71f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E71ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E71F4u;
    // 0x2e71f4: 0x0  nop
    ctx->pc = 0x2e71f4u;
    // NOP
    // 0x2e71f8: 0x0  nop
    ctx->pc = 0x2e71f8u;
    // NOP
    // 0x2e71fc: 0x0  nop
    ctx->pc = 0x2e71fcu;
    // NOP
    // 0x2e7200: 0x80b0b6c  j           func_2C2DB0
    ctx->pc = 0x2E7200u;
    ctx->pc = 0x2E7204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7200u;
    // 0x2e7204: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    sub_002C2DB0_0x2c2db0(rdram, ctx, runtime); return;
    ctx->pc = 0x2E7208u;
    // 0x2e7208: 0x0  nop
    ctx->pc = 0x2e7208u;
    // NOP
    // 0x2e720c: 0x0  nop
    ctx->pc = 0x2e720cu;
    // NOP
    ctx->pc = 0x2e7210u;
}
