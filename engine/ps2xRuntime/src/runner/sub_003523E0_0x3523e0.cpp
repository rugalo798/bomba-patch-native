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

// Function: sub_003523E0
// Address: 0x3523e0 - 0x3525c0
void sub_003523E0_0x3523e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003523E0_0x3523e0");
#endif

    switch (ctx->pc) {
        case 0x352408u: goto label_352408;
        case 0x352430u: goto label_352430;
        case 0x35244cu: goto label_35244c;
        case 0x35248cu: goto label_35248c;
        case 0x3524e4u: goto label_3524e4;
        case 0x352504u: goto label_352504;
        case 0x352518u: goto label_352518;
        case 0x35252cu: goto label_35252c;
        case 0x35258cu: goto label_35258c;
        default: break;
    }

    ctx->pc = 0x3523e0u;

    // 0x3523e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3523e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3523e4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3523e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3523e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3523e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3523ec: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x3523ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x3523f0: 0x14600070  bnez        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x3523F0u;
    {
        const bool branch_taken_0x3523f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3523f0) {
            ctx->pc = 0x3525B4u;
            goto label_3525b4;
        }
    }
    ctx->pc = 0x3523F8u;
    // 0x3523f8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x3523f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x3523fc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x3523fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x352400: 0xc04825c  jal         func_120970
    ctx->pc = 0x352400u;
    SET_GPR_U32(ctx, 31, 0x352408u);
    ctx->pc = 0x352404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352400u;
    // 0x352404: 0x248465d0  addiu       $a0, $a0, 0x65D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x352400u, 0x352408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352408u;
label_352408:
    // 0x352408: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x352408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x35240c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x35240cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352410: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352414: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x352414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352418: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x352418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35241c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35241cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352420: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x352420u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352424: 0x8c632fd4  lw          $v1, 0x2FD4($v1)
    ctx->pc = 0x352424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12244)));
    // 0x352428: 0xc05de4c  jal         func_177930
    ctx->pc = 0x352428u;
    SET_GPR_U32(ctx, 31, 0x352430u);
    ctx->pc = 0x35242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352428u;
    // 0x35242c: 0xac4396a0  sw          $v1, -0x6960($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294940320), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x352428u, 0x352430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352430u;
label_352430:
    // 0x352430: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352438: 0xac6296a4  sw          $v0, -0x695C($v1)
    ctx->pc = 0x352438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5F96A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F96A4u, _value); } while (0);
    // 0x35243c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x35243cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352440: 0x8c4696a8  lw          $a2, -0x6958($v0)
    ctx->pc = 0x352440u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5F96A8u));
    // 0x352444: 0xc05dcb0  jal         func_1772C0
    ctx->pc = 0x352444u;
    SET_GPR_U32(ctx, 31, 0x35244Cu);
    ctx->pc = 0x352448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352444u;
    // 0x352448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1772C0u, 0x352444u, 0x35244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35244Cu;
label_35244c:
    // 0x35244c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x35244cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x352450: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352454: 0xc4430320  lwc1        $f3, 0x320($v0)
    ctx->pc = 0x352454u;
    { uint32_t bits = FAST_READ32(0x3A0320u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x352458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x352458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35245c: 0x246396b0  addiu       $v1, $v1, -0x6950
    ctx->pc = 0x35245cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940336));
    // 0x352460: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x352460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x352464: 0xc4420324  lwc1        $f2, 0x324($v0)
    ctx->pc = 0x352464u;
    { uint32_t bits = FAST_READ32(0x3A0324u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x352468: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x352468u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x35246c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x35246cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x352470: 0xc4410328  lwc1        $f1, 0x328($v0)
    ctx->pc = 0x352470u;
    { uint32_t bits = FAST_READ32(0x3A0328u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352474: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x352474u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x352478: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x352478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x35247c: 0xc440032c  lwc1        $f0, 0x32C($v0)
    ctx->pc = 0x35247cu;
    { uint32_t bits = FAST_READ32(0x3A032Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352480: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x352480u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x352484: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x352484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x352488: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x352488u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35248c:
    // 0x35248c: 0x7c650000  sq          $a1, 0x0($v1)
    ctx->pc = 0x35248cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 5));
    // 0x352490: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x352490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x352494: 0x7c650010  sq          $a1, 0x10($v1)
    ctx->pc = 0x352494u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 5));
    // 0x352498: 0x2882000d  slti        $v0, $a0, 0xD
    ctx->pc = 0x352498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x35249c: 0x7c650020  sq          $a1, 0x20($v1)
    ctx->pc = 0x35249cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 5));
    // 0x3524a0: 0x7c650030  sq          $a1, 0x30($v1)
    ctx->pc = 0x3524a0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), GPR_VEC(ctx, 5));
    // 0x3524a4: 0x7c650040  sq          $a1, 0x40($v1)
    ctx->pc = 0x3524a4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 64), GPR_VEC(ctx, 5));
    // 0x3524a8: 0x7c650050  sq          $a1, 0x50($v1)
    ctx->pc = 0x3524a8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 80), GPR_VEC(ctx, 5));
    // 0x3524ac: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3524ACu;
    {
        const bool branch_taken_0x3524ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3524B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524ACu;
        // 0x3524b0: 0x24630060  addiu       $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3524ac) {
            ctx->pc = 0x35248Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35248c;
        }
    }
    ctx->pc = 0x3524B4u;
    // 0x3524b4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3524b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3524b8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x3524b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3524bc: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x3524bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294940324)));
    // 0x3524c0: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x3524c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x3524c4: 0x248496b0  addiu       $a0, $a0, -0x6950
    ctx->pc = 0x3524c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940336));
    // 0x3524c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3524c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3524cc: 0x7c450000  sq          $a1, 0x0($v0)
    ctx->pc = 0x3524ccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 5));
    // 0x3524d0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3524d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3524d4: 0xac6400f0  sw          $a0, 0xF0($v1)
    ctx->pc = 0x3524d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 4));
    // 0x3524d8: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x3524d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x3524dc: 0xc05df44  jal         func_177D10
    ctx->pc = 0x3524DCu;
    SET_GPR_U32(ctx, 31, 0x3524E4u);
    ctx->pc = 0x3524E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3524DCu;
    // 0x3524e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177D10u, 0x3524DCu, 0x3524E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3524E4u;
label_3524e4:
    // 0x3524e4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3524e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3524e8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3524e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3524ec: 0x8c6396a0  lw          $v1, -0x6960($v1)
    ctx->pc = 0x3524ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A0u));
    // 0x3524f0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x3524f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3524f4: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x3524f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x3524f8: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x3524f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3524fc: 0xc05dedc  jal         func_177B70
    ctx->pc = 0x3524FCu;
    SET_GPR_U32(ctx, 31, 0x352504u);
    ctx->pc = 0x352500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3524FCu;
    // 0x352500: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177B70u, 0x3524FCu, 0x352504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352504u;
label_352504:
    // 0x352504: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352508: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x352508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x35250c: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x35250cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352510: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x352510u;
    SET_GPR_U32(ctx, 31, 0x352518u);
    ctx->pc = 0x352514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352510u;
    // 0x352514: 0x24064e24  addiu       $a2, $zero, 0x4E24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x352510u, 0x352518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352518u;
label_352518:
    // 0x352518: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x35251c: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x35251cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x352520: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x352520u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352524: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x352524u;
    SET_GPR_U32(ctx, 31, 0x35252Cu);
    ctx->pc = 0x352528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352524u;
    // 0x352528: 0x24064e24  addiu       $a2, $zero, 0x4E24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x352524u, 0x35252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35252Cu;
label_35252c:
    // 0x35252c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x35252cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352530: 0x3c0d43e1  lui         $t5, 0x43E1
    ctx->pc = 0x352530u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17377 << 16));
    // 0x352534: 0x8c4c96a4  lw          $t4, -0x695C($v0)
    ctx->pc = 0x352534u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352538: 0x3c070060  lui         $a3, 0x60
    ctx->pc = 0x352538u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)96 << 16));
    // 0x35253c: 0x3c0b4282  lui         $t3, 0x4282
    ctx->pc = 0x35253cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17026 << 16));
    // 0x352540: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x352540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x352544: 0x3c0a4300  lui         $t2, 0x4300
    ctx->pc = 0x352544u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17152 << 16));
    // 0x352548: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x35254c: 0x3c09c080  lui         $t1, 0xC080
    ctx->pc = 0x35254cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)49280 << 16));
    // 0x352550: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352554: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x352554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352558: 0xad8d00d0  sw          $t5, 0xD0($t4)
    ctx->pc = 0x352558u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 208), GPR_U32(ctx, 13));
    // 0x35255c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x35255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352560: 0x8ce796a4  lw          $a3, -0x695C($a3)
    ctx->pc = 0x352560u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352564: 0xaceb00d4  sw          $t3, 0xD4($a3)
    ctx->pc = 0x352564u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 212), GPR_U32(ctx, 11));
    // 0x352568: 0x8cc696a4  lw          $a2, -0x695C($a2)
    ctx->pc = 0x352568u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x35256c: 0xacca00d8  sw          $t2, 0xD8($a2)
    ctx->pc = 0x35256cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 216), GPR_U32(ctx, 10));
    // 0x352570: 0x8c8496a4  lw          $a0, -0x695C($a0)
    ctx->pc = 0x352570u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352574: 0xac8900e4  sw          $t1, 0xE4($a0)
    ctx->pc = 0x352574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 9));
    // 0x352578: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x352578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x35257c: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x35257cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x352580: 0x8c4496a4  lw          $a0, -0x695C($v0)
    ctx->pc = 0x352580u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352584: 0xc05d944  jal         func_176510
    ctx->pc = 0x352584u;
    SET_GPR_U32(ctx, 31, 0x35258Cu);
    ctx->pc = 0x352588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352584u;
    // 0x352588: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x352584u, 0x35258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35258Cu;
label_35258c:
    // 0x35258c: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x35258cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352590: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x352590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x352594: 0x8c6596a4  lw          $a1, -0x695C($v1)
    ctx->pc = 0x352594u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x352598: 0x24c62180  addiu       $a2, $a2, 0x2180
    ctx->pc = 0x352598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8576));
    // 0x35259c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x35259cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x3525a0: 0x248420f0  addiu       $a0, $a0, 0x20F0
    ctx->pc = 0x3525a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8432));
    // 0x3525a4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3525a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3525a8: 0xaca60120  sw          $a2, 0x120($a1)
    ctx->pc = 0x3525a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 288), GPR_U32(ctx, 6));
    // 0x3525ac: 0x8c6396a4  lw          $v1, -0x695C($v1)
    ctx->pc = 0x3525acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F96A4u));
    // 0x3525b0: 0xac640124  sw          $a0, 0x124($v1)
    ctx->pc = 0x3525b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 292), GPR_U32(ctx, 4));
label_3525b4:
    // 0x3525b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3525b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3525b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3525B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3525BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3525B8u;
        // 0x3525bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3525B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3525C0u;
}
