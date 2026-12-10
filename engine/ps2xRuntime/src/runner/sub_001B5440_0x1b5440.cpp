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

// Function: sub_001B5440
// Address: 0x1b5440 - 0x1b5570
void sub_001B5440_0x1b5440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5440_0x1b5440");
#endif

    switch (ctx->pc) {
        case 0x1b5470u: goto label_1b5470;
        case 0x1b5484u: goto label_1b5484;
        case 0x1b54b0u: goto label_1b54b0;
        case 0x1b54c0u: goto label_1b54c0;
        case 0x1b54ccu: goto label_1b54cc;
        case 0x1b54d4u: goto label_1b54d4;
        case 0x1b54e0u: goto label_1b54e0;
        case 0x1b54ecu: goto label_1b54ec;
        case 0x1b5530u: goto label_1b5530;
        default: break;
    }

    ctx->pc = 0x1b5440u;

    // 0x1b5440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b5444: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5448: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b5448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b544c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b544cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b5450: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b5450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5454: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b5454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b5458: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1b5458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b545c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b545cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b5460: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b5460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b5464: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1b5464u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1b5468: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1B5468u;
    SET_GPR_U32(ctx, 31, 0x1B5470u);
    ctx->pc = 0x1B546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5468u;
    // 0x1b546c: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1B5468u, 0x1B5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5470u;
label_1b5470:
    // 0x1b5470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b5470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b547c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B547Cu;
    SET_GPR_U32(ctx, 31, 0x1B5484u);
    ctx->pc = 0x1B5480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B547Cu;
    // 0x1b5480: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B547Cu, 0x1B5484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5484u;
label_1b5484:
    // 0x1b5484: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x1b5484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b5488: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x1b5488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b548c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x1b548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5490: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x1b5490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5494: 0xe6230008  swc1        $f3, 0x8($s1)
    ctx->pc = 0x1b5494u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1b5498: 0xe622000c  swc1        $f2, 0xC($s1)
    ctx->pc = 0x1b5498u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1b549c: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x1b549cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1b54a0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1b54a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1b54a4: 0xe6350018  swc1        $f21, 0x18($s1)
    ctx->pc = 0x1b54a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1b54a8: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B54A8u;
    SET_GPR_U32(ctx, 31, 0x1B54B0u);
    ctx->pc = 0x1B54ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54A8u;
    // 0x1b54ac: 0xe634001c  swc1        $f20, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B54A8u, 0x1B54B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54B0u;
label_1b54b0:
    // 0x1b54b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b54b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54b4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b54b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b54b8: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B54B8u;
    SET_GPR_U32(ctx, 31, 0x1B54C0u);
    ctx->pc = 0x1B54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54B8u;
    // 0x1b54bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B54B8u, 0x1B54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54C0u;
label_1b54c0:
    // 0x1b54c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b54c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54c4: 0xc076fc4  jal         func_1DBF10
    ctx->pc = 0x1B54C4u;
    SET_GPR_U32(ctx, 31, 0x1B54CCu);
    ctx->pc = 0x1B54C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54C4u;
    // 0x1b54c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF10u, 0x1B54C4u, 0x1B54CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54CCu;
label_1b54cc:
    // 0x1b54cc: 0xc077140  jal         func_1DC500
    ctx->pc = 0x1B54CCu;
    SET_GPR_U32(ctx, 31, 0x1B54D4u);
    ctx->pc = 0x1B54D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54CCu;
    // 0x1b54d0: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x1B54CCu, 0x1B54D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54D4u;
label_1b54d4:
    // 0x1b54d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b54d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54d8: 0xc0770c0  jal         func_1DC300
    ctx->pc = 0x1B54D8u;
    SET_GPR_U32(ctx, 31, 0x1B54E0u);
    ctx->pc = 0x1B54DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54D8u;
    // 0x1b54dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC300u, 0x1B54D8u, 0x1B54E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54E0u;
label_1b54e0:
    // 0x1b54e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b54e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b54e4: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x1B54E4u;
    SET_GPR_U32(ctx, 31, 0x1B54ECu);
    ctx->pc = 0x1B54E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54E4u;
    // 0x1b54e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x1B54E4u, 0x1B54ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54ECu;
label_1b54ec:
    // 0x1b54ec: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1b54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1b54f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b54f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b54f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b54f8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b54f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b54fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b54fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5500: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b5500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b5504: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b5504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5508: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b5508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b550c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B550Cu;
        // 0x1b5510: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B550Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5514u;
    // 0x1b5514: 0x0  nop
    ctx->pc = 0x1b5514u;
    // NOP
    // 0x1b5518: 0x0  nop
    ctx->pc = 0x1b5518u;
    // NOP
    // 0x1b551c: 0x0  nop
    ctx->pc = 0x1b551cu;
    // NOP
    // 0x1b5520: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b5520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5524: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5528: 0x80b814c  j           func_2E0530
    ctx->pc = 0x1B5528u;
    ctx->pc = 0x1B552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5528u;
    // 0x1b552c: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0530u, 0x1B5528u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B5530u;
label_1b5530:
    // 0x1b5530: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1b5530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b5534: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1b5534u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1b5538: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1b5538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b553c: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1b553cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1b5540: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1b5540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5544: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1b5544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1b5548: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1b5548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b554c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b554cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b5550: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b5554: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b5554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5558: 0xe5034230  swc1        $f3, 0x4230($t0)
    ctx->pc = 0x1b5558u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x504230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x504230u, _value); } while (0); }
    // 0x1b555c: 0xa064422b  sb          $a0, 0x422B($v1)
    ctx->pc = 0x1b555cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50422Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50422Bu, _value); } while (0);
    // 0x1b5560: 0xe4e24234  swc1        $f2, 0x4234($a3)
    ctx->pc = 0x1b5560u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x504234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x504234u, _value); } while (0); }
    // 0x1b5564: 0xe4c14238  swc1        $f1, 0x4238($a2)
    ctx->pc = 0x1b5564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x504238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x504238u, _value); } while (0); }
    // 0x1b5568: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5568u;
        // 0x1b556c: 0xe4a0423c  swc1        $f0, 0x423C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16956), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5570u;
}
