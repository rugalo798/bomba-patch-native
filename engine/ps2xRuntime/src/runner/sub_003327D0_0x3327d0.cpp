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

// Function: sub_003327D0
// Address: 0x3327d0 - 0x3329f0
void sub_003327D0_0x3327d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003327D0_0x3327d0");
#endif

    switch (ctx->pc) {
        case 0x3327e8u: goto label_3327e8;
        case 0x3327f0u: goto label_3327f0;
        case 0x332800u: goto label_332800;
        case 0x332810u: goto label_332810;
        case 0x332820u: goto label_332820;
        case 0x332830u: goto label_332830;
        case 0x332838u: goto label_332838;
        case 0x3328bcu: goto label_3328bc;
        case 0x3328c4u: goto label_3328c4;
        case 0x3328ccu: goto label_3328cc;
        case 0x3328f4u: goto label_3328f4;
        case 0x332924u: goto label_332924;
        case 0x332954u: goto label_332954;
        case 0x332980u: goto label_332980;
        case 0x332998u: goto label_332998;
        case 0x3329c8u: goto label_3329c8;
        case 0x3329d4u: goto label_3329d4;
        default: break;
    }

    ctx->pc = 0x3327d0u;

    // 0x3327d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3327d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3327d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3327d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3327d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3327d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3327dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3327dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3327e0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3327E0u;
    {
        const bool branch_taken_0x3327e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3327E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E0u;
        // 0x3327e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3327e0) {
            ctx->pc = 0x3327F0u;
            goto label_3327f0;
        }
    }
    ctx->pc = 0x3327E8u;
label_3327e8:
    // 0x3327e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3327E8u;
    {
        const bool branch_taken_0x3327e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3327ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E8u;
        // 0x3327ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3327e8) {
            ctx->pc = 0x332838u;
            goto label_332838;
        }
    }
    ctx->pc = 0x3327F0u;
label_3327f0:
    // 0x3327f0: 0xa383a19c  sb          $v1, -0x5E64($gp)
    ctx->pc = 0x3327f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943132), (uint8_t)GPR_U32(ctx, 3));
    // 0x3327f4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3327f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3327f8: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3327F8u;
    SET_GPR_U32(ctx, 31, 0x332800u);
    ctx->pc = 0x3327FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3327F8u;
    // 0x3327fc: 0xa382a198  sb          $v0, -0x5E68($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943128), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3327F8u, 0x332800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332800u;
label_332800:
    // 0x332800: 0xa382a194  sb          $v0, -0x5E6C($gp)
    ctx->pc = 0x332800u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943124), (uint8_t)GPR_U32(ctx, 2));
    // 0x332804: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x332804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x332808: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x332808u;
    SET_GPR_U32(ctx, 31, 0x332810u);
    ctx->pc = 0x33280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332808u;
    // 0x33280c: 0x2784a18c  addiu       $a0, $gp, -0x5E74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x332808u, 0x332810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332810u;
label_332810:
    // 0x332810: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x332810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x332814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x332814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332818: 0xc0bd5c4  jal         func_2F5710
    ctx->pc = 0x332818u;
    SET_GPR_U32(ctx, 31, 0x332820u);
    ctx->pc = 0x33281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332818u;
    // 0x33281c: 0x24846ea4  addiu       $a0, $a0, 0x6EA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5710u, 0x332818u, 0x332820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332820u;
label_332820:
    // 0x332820: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x332820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x332824: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x332824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332828: 0xc0bd5c4  jal         func_2F5710
    ctx->pc = 0x332828u;
    SET_GPR_U32(ctx, 31, 0x332830u);
    ctx->pc = 0x33282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332828u;
    // 0x33282c: 0x24846eac  addiu       $a0, $a0, 0x6EAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5710u, 0x332828u, 0x332830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332830u;
label_332830:
    // 0x332830: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x332830u;
    {
        const bool branch_taken_0x332830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x332830) {
            ctx->pc = 0x3327E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3327e8;
        }
    }
    ctx->pc = 0x332838u;
label_332838:
    // 0x332838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33283c: 0x3e00008  jr          $ra
    ctx->pc = 0x33283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33283Cu;
        // 0x332840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332844u;
    // 0x332844: 0x0  nop
    ctx->pc = 0x332844u;
    // NOP
    // 0x332848: 0x0  nop
    ctx->pc = 0x332848u;
    // NOP
    // 0x33284c: 0x0  nop
    ctx->pc = 0x33284cu;
    // NOP
    // 0x332850: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x332850u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x332854: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x332854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
    // 0x332858: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x332858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x33285c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33285cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x332860: 0x0  nop
    ctx->pc = 0x332860u;
    // NOP
    // 0x332864: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x332864u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x332868: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x332868u;
    {
        const bool branch_taken_0x332868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x33286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332868u;
        // 0x33286c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332868) {
            ctx->pc = 0x332874u;
            goto label_332874;
        }
    }
    ctx->pc = 0x332870u;
    // 0x332870: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x332870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_332874:
    // 0x332874: 0x3e00008  jr          $ra
    ctx->pc = 0x332874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332874u;
        // 0x332878: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33287Cu;
    // 0x33287c: 0x0  nop
    ctx->pc = 0x33287cu;
    // NOP
    // 0x332880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x332880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x332884: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x332884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x332888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x332888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33288c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33288cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x332890: 0x90431924  lbu         $v1, 0x1924($v0)
    ctx->pc = 0x332890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571924u));
    // 0x332894: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x332894u;
    {
        const bool branch_taken_0x332894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x332894) {
            ctx->pc = 0x3328F4u;
            goto label_3328f4;
        }
    }
    ctx->pc = 0x33289Cu;
    // 0x33289c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33289cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3328a0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3328A0u;
    {
        const bool branch_taken_0x3328a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3328a0) {
            ctx->pc = 0x3328C4u;
            goto label_3328c4;
        }
    }
    ctx->pc = 0x3328A8u;
    // 0x3328a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3328a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3328ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3328ACu;
    {
        const bool branch_taken_0x3328ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3328ac) {
            ctx->pc = 0x3328BCu;
            goto label_3328bc;
        }
    }
    ctx->pc = 0x3328B4u;
    // 0x3328b4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x3328B4u;
    {
        const bool branch_taken_0x3328b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3328B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3328B4u;
        // 0x3328b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3328b4) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x3328BCu;
label_3328bc:
    // 0x3328bc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x3328BCu;
    {
        const bool branch_taken_0x3328bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3328C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3328BCu;
        // 0x3328c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3328bc) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x3328C4u;
label_3328c4:
    // 0x3328c4: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x3328C4u;
    SET_GPR_U32(ctx, 31, 0x3328CCu);
    ctx->pc = 0x3328C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3328C4u;
    // 0x3328c8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x3328C4u, 0x3328CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3328CCu;
label_3328cc:
    // 0x3328cc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x3328ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3328d0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x3328d0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3328d4: 0x3c024540  lui         $v0, 0x4540
    ctx->pc = 0x3328d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17728 << 16));
    // 0x3328d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3328d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3328dc: 0x0  nop
    ctx->pc = 0x3328dcu;
    // NOP
    // 0x3328e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3328e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3328e4: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x3328E4u;
    {
        const bool branch_taken_0x3328e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3328e4) {
            ctx->pc = 0x3329D4u;
            goto label_3329d4;
        }
    }
    ctx->pc = 0x3328ECu;
    // 0x3328ec: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3328ECu;
    {
        const bool branch_taken_0x3328ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3328F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3328ECu;
        // 0x3328f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3328ec) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x3328F4u;
label_3328f4:
    // 0x3328f4: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x3328f4u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x3328f8: 0x3c0245a8  lui         $v0, 0x45A8
    ctx->pc = 0x3328f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17832 << 16));
    // 0x3328fc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x3328fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x332900: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x332900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x332904: 0x0  nop
    ctx->pc = 0x332904u;
    // NOP
    // 0x332908: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x332908u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33290c: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x33290Cu;
    {
        const bool branch_taken_0x33290c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33290c) {
            ctx->pc = 0x3329D4u;
            goto label_3329d4;
        }
    }
    ctx->pc = 0x332914u;
    // 0x332914: 0x90850094  lbu         $a1, 0x94($a0)
    ctx->pc = 0x332914u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x332918: 0x24900074  addiu       $s0, $a0, 0x74
    ctx->pc = 0x332918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x33291c: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x33291Cu;
    SET_GPR_U32(ctx, 31, 0x332924u);
    ctx->pc = 0x332920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33291Cu;
    // 0x332920: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x33291Cu, 0x332924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332924u;
label_332924:
    // 0x332924: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x332924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x332928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x332928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33292c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x33292Cu;
    {
        const bool branch_taken_0x33292c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33292c) {
            ctx->pc = 0x332980u;
            goto label_332980;
        }
    }
    ctx->pc = 0x332934u;
    // 0x332934: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x332934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x332938: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x332938u;
    {
        const bool branch_taken_0x332938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332938) {
            ctx->pc = 0x332954u;
            goto label_332954;
        }
    }
    ctx->pc = 0x332940u;
    // 0x332940: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x332940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x332944: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x332944u;
    {
        const bool branch_taken_0x332944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x332944) {
            ctx->pc = 0x332954u;
            goto label_332954;
        }
    }
    ctx->pc = 0x33294Cu;
    // 0x33294c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x33294Cu;
    {
        const bool branch_taken_0x33294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33294Cu;
        // 0x332950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33294c) {
            ctx->pc = 0x3329CCu;
            goto label_3329cc;
        }
    }
    ctx->pc = 0x332954u;
label_332954:
    // 0x332954: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x332954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x332958: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x332958u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x33295c: 0x3c024528  lui         $v0, 0x4528
    ctx->pc = 0x33295cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17704 << 16));
    // 0x332960: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x332960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x332964: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x332964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x332968: 0x0  nop
    ctx->pc = 0x332968u;
    // NOP
    // 0x33296c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x33296cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x332970: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x332970u;
    {
        const bool branch_taken_0x332970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x332970) {
            ctx->pc = 0x3329D4u;
            goto label_3329d4;
        }
    }
    ctx->pc = 0x332978u;
    // 0x332978: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x332978u;
    {
        const bool branch_taken_0x332978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332978u;
        // 0x33297c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332978) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x332980u;
label_332980:
    // 0x332980: 0x92040020  lbu         $a0, 0x20($s0)
    ctx->pc = 0x332980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x332984: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x332984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x332988: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x332988u;
    {
        const bool branch_taken_0x332988 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x332988) {
            ctx->pc = 0x332998u;
            goto label_332998;
        }
    }
    ctx->pc = 0x332990u;
    // 0x332990: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x332990u;
    {
        const bool branch_taken_0x332990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332990u;
        // 0x332994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332990) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x332998u;
label_332998:
    // 0x332998: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x332998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33299c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x33299cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3329a0: 0x3c0345a8  lui         $v1, 0x45A8
    ctx->pc = 0x3329a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17832 << 16));
    // 0x3329a4: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x3329a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x3329a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3329a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3329ac: 0x0  nop
    ctx->pc = 0x3329acu;
    // NOP
    // 0x3329b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x3329b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3329b4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x3329B4u;
    {
        const bool branch_taken_0x3329b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3329b4) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x3329BCu;
    // 0x3329bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3329bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3329c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3329C0u;
    {
        const bool branch_taken_0x3329c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3329C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3329C0u;
        // 0x3329c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3329c0) {
            ctx->pc = 0x3329DCu;
            goto label_3329dc;
        }
    }
    ctx->pc = 0x3329C8u;
label_3329c8:
    // 0x3329c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3329c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3329cc:
    // 0x3329cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3329CCu;
    {
        const bool branch_taken_0x3329cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3329cc) {
            ctx->pc = 0x3329D8u;
            goto label_3329d8;
        }
    }
    ctx->pc = 0x3329D4u;
label_3329d4:
    // 0x3329d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3329d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3329d8:
    // 0x3329d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3329d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3329dc:
    // 0x3329dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3329dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3329e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3329E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3329E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3329E0u;
        // 0x3329e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3329E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3329E8u;
    // 0x3329e8: 0x0  nop
    ctx->pc = 0x3329e8u;
    // NOP
    // 0x3329ec: 0x0  nop
    ctx->pc = 0x3329ecu;
    // NOP
    ctx->pc = 0x3329f0u;
}
