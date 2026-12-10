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

// Function: sub_002673E0
// Address: 0x2673e0 - 0x2675a0
void sub_002673E0_0x2673e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002673E0_0x2673e0");
#endif

    switch (ctx->pc) {
        case 0x26740cu: goto label_26740c;
        case 0x267414u: goto label_267414;
        case 0x26741cu: goto label_26741c;
        case 0x26742cu: goto label_26742c;
        case 0x267448u: goto label_267448;
        case 0x26745cu: goto label_26745c;
        case 0x2674b8u: goto label_2674b8;
        case 0x2674c4u: goto label_2674c4;
        case 0x2674e4u: goto label_2674e4;
        case 0x2674fcu: goto label_2674fc;
        case 0x26751cu: goto label_26751c;
        case 0x267534u: goto label_267534;
        case 0x267540u: goto label_267540;
        case 0x267558u: goto label_267558;
        case 0x267584u: goto label_267584;
        default: break;
    }

    ctx->pc = 0x2673e0u;

    // 0x2673e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2673e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2673e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2673e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2673e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2673e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2673ec: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2673ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2673f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2673f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2673f4: 0x14800063  bnez        $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2673F4u;
    {
        const bool branch_taken_0x2673f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2673f4) {
            ctx->pc = 0x267584u;
            goto label_267584;
        }
    }
    ctx->pc = 0x2673FCu;
    // 0x2673fc: 0x10800050  beqz        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2673FCu;
    {
        const bool branch_taken_0x2673fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2673fc) {
            ctx->pc = 0x267540u;
            goto label_267540;
        }
    }
    ctx->pc = 0x267404u;
    // 0x267404: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x267404u;
    SET_GPR_U32(ctx, 31, 0x26740Cu);
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x267404u, 0x26740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26740Cu;
label_26740c:
    // 0x26740c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x26740Cu;
    {
        const bool branch_taken_0x26740c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26740Cu;
        // 0x267410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26740c) {
            ctx->pc = 0x267544u;
            goto label_267544;
        }
    }
    ctx->pc = 0x267414u;
label_267414:
    // 0x267414: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x267414u;
    {
        const bool branch_taken_0x267414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267414u;
        // 0x267418: 0xa2030008  sb          $v1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267414) {
            ctx->pc = 0x26741Cu;
            goto label_26741c;
        }
    }
    ctx->pc = 0x26741Cu;
label_26741c:
    // 0x26741c: 0x8f869f78  lw          $a2, -0x6088($gp)
    ctx->pc = 0x26741cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942584)));
    // 0x267420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267424: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x267424u;
    SET_GPR_U32(ctx, 31, 0x26742Cu);
    ctx->pc = 0x267428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267424u;
    // 0x267428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x267424u, 0x26742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26742Cu;
label_26742c:
    // 0x26742c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x26742cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x267430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267438: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x267438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x26743c: 0x8f869f78  lw          $a2, -0x6088($gp)
    ctx->pc = 0x26743cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942584)));
    // 0x267440: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x267440u;
    SET_GPR_U32(ctx, 31, 0x267448u);
    ctx->pc = 0x267444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267440u;
    // 0x267444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x267440u, 0x267448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267448u;
label_267448:
    // 0x267448: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x267448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x26744c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26744cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267450: 0x8c461780  lw          $a2, 0x1780($v0)
    ctx->pc = 0x267450u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x501780u));
    // 0x267454: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x267454u;
    SET_GPR_U32(ctx, 31, 0x26745Cu);
    ctx->pc = 0x267458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267454u;
    // 0x267458: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x267454u, 0x26745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26745Cu;
label_26745c:
    // 0x26745c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x26745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x267460: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x267460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x267464: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x267464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x267468: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x267468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x26746c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x26746cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x267470: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x267470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x267474: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x267474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x267478: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x267478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x26747c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x26747cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x267480: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x267480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x267484: 0x8f829be0  lw          $v0, -0x6420($gp)
    ctx->pc = 0x267484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x267488: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x267488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26748c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26748cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267490: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x267490u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x267494: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x267494u;
    {
        const bool branch_taken_0x267494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x267494) {
            ctx->pc = 0x2674B8u;
            goto label_2674b8;
        }
    }
    ctx->pc = 0x26749Cu;
    // 0x26749c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x26749cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x2674a0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2674a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2674a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2674a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2674a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2674a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2674acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674b0: 0xc05dcd0  jal         func_177340
    ctx->pc = 0x2674B0u;
    SET_GPR_U32(ctx, 31, 0x2674B8u);
    ctx->pc = 0x2674B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674B0u;
    // 0x2674b4: 0x24c6df40  addiu       $a2, $a2, -0x20C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177340u, 0x2674B0u, 0x2674B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674B8u;
label_2674b8:
    // 0x2674b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2674b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674bc: 0xc05d944  jal         func_176510
    ctx->pc = 0x2674BCu;
    SET_GPR_U32(ctx, 31, 0x2674C4u);
    ctx->pc = 0x2674C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674BCu;
    // 0x2674c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x2674BCu, 0x2674C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674C4u;
label_2674c4:
    // 0x2674c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2674c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2674c8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2674c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2674cc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2674ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2674d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2674d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2674d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2674D4u;
    {
        const bool branch_taken_0x2674d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2674d4) {
            ctx->pc = 0x2674E4u;
            goto label_2674e4;
        }
    }
    ctx->pc = 0x2674DCu;
    // 0x2674dc: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x2674DCu;
    SET_GPR_U32(ctx, 31, 0x2674E4u);
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x2674DCu, 0x2674E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674E4u;
label_2674e4:
    // 0x2674e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2674e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2674e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2674ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2674f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2674f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2674f4: 0xc05de4c  jal         func_177930
    ctx->pc = 0x2674F4u;
    SET_GPR_U32(ctx, 31, 0x2674FCu);
    ctx->pc = 0x2674F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674F4u;
    // 0x2674f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x2674F4u, 0x2674FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674FCu;
label_2674fc:
    // 0x2674fc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2674fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x267500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x267500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267504: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x267504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x267508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26750c: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x26750cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x267510: 0x8c461784  lw          $a2, 0x1784($v0)
    ctx->pc = 0x267510u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x501784u));
    // 0x267514: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x267514u;
    SET_GPR_U32(ctx, 31, 0x26751Cu);
    ctx->pc = 0x267518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267514u;
    // 0x267518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x267514u, 0x26751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26751Cu;
label_26751c:
    // 0x26751c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x26751cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x267520: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x267528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26752c: 0xc05d944  jal         func_176510
    ctx->pc = 0x26752Cu;
    SET_GPR_U32(ctx, 31, 0x267534u);
    ctx->pc = 0x267530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26752Cu;
    // 0x267530: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x26752Cu, 0x267534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267534u;
label_267534:
    // 0x267534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267538: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x267538u;
    {
        const bool branch_taken_0x267538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267538u;
        // 0x26753c: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267538) {
            ctx->pc = 0x267584u;
            goto label_267584;
        }
    }
    ctx->pc = 0x267540u;
label_267540:
    // 0x267540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x267540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_267544:
    // 0x267544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x267544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267548: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x267548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26754c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26754cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267550: 0xc05de4c  jal         func_177930
    ctx->pc = 0x267550u;
    SET_GPR_U32(ctx, 31, 0x267558u);
    ctx->pc = 0x267554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267550u;
    // 0x267554: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x267550u, 0x267558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267558u;
label_267558:
    // 0x267558: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x267558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26755c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26755cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267560: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267564: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x267564u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x267568: 0xa043000a  sb          $v1, 0xA($v0)
    ctx->pc = 0x267568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x26756c: 0x8f829be0  lw          $v0, -0x6420($gp)
    ctx->pc = 0x26756cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x267570: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x267570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267574: 0x5440ffa9  bnel        $v0, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x267574u;
    {
        const bool branch_taken_0x267574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267574) {
            ctx->pc = 0x267578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267574u;
            // 0x267578: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26741Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26741c;
        }
    }
    ctx->pc = 0x26757Cu;
    // 0x26757c: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x26757Cu;
    {
        const bool branch_taken_0x26757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26757c) {
            ctx->pc = 0x267414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267414;
        }
    }
    ctx->pc = 0x267584u;
label_267584:
    // 0x267584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x267584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x267588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26758c: 0x3e00008  jr          $ra
    ctx->pc = 0x26758Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26758Cu;
        // 0x267590: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26758Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267594u;
    // 0x267594: 0x0  nop
    ctx->pc = 0x267594u;
    // NOP
    // 0x267598: 0x0  nop
    ctx->pc = 0x267598u;
    // NOP
    // 0x26759c: 0x0  nop
    ctx->pc = 0x26759cu;
    // NOP
    ctx->pc = 0x2675a0u;
}
