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

// Function: sub_00232380
// Address: 0x232380 - 0x232520
void sub_00232380_0x232380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232380_0x232380");
#endif

    switch (ctx->pc) {
        case 0x2323a4u: goto label_2323a4;
        case 0x2323b4u: goto label_2323b4;
        case 0x2323c0u: goto label_2323c0;
        case 0x2323e4u: goto label_2323e4;
        case 0x2323ecu: goto label_2323ec;
        case 0x2323f8u: goto label_2323f8;
        case 0x232400u: goto label_232400;
        case 0x23243cu: goto label_23243c;
        case 0x23244cu: goto label_23244c;
        case 0x232470u: goto label_232470;
        case 0x232478u: goto label_232478;
        case 0x232484u: goto label_232484;
        case 0x23248cu: goto label_23248c;
        case 0x2324c8u: goto label_2324c8;
        case 0x2324d8u: goto label_2324d8;
        case 0x2324ecu: goto label_2324ec;
        default: break;
    }

    ctx->pc = 0x232380u;

    // 0x232380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232384: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23238c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23238cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x232390: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232394: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x232398: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x232398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23239c: 0xc0d1d9c  jal         func_347670
    ctx->pc = 0x23239Cu;
    SET_GPR_U32(ctx, 31, 0x2323A4u);
    ctx->pc = 0x2323A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23239Cu;
    // 0x2323a0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347670u, 0x23239Cu, 0x2323A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323A4u;
label_2323a4:
    // 0x2323a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2323a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2323a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2323a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2323ac: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x2323ACu;
    SET_GPR_U32(ctx, 31, 0x2323B4u);
    ctx->pc = 0x2323B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323ACu;
    // 0x2323b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x2323ACu, 0x2323B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323B4u;
label_2323b4:
    // 0x2323b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2323b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2323b8: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x2323B8u;
    SET_GPR_U32(ctx, 31, 0x2323C0u);
    ctx->pc = 0x2323BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323B8u;
    // 0x2323bc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x2323B8u, 0x2323C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323C0u;
label_2323c0:
    // 0x2323c0: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x2323c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2323c4: 0x3c03451c  lui         $v1, 0x451C
    ctx->pc = 0x2323c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17692 << 16));
    // 0x2323c8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2323c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2323cc: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2323ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2323d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2323d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2323d4: 0x0  nop
    ctx->pc = 0x2323d4u;
    // NOP
    // 0x2323d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2323d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2323dc: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2323DCu;
    {
        const bool branch_taken_0x2323dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2323dc) {
            ctx->pc = 0x2323E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2323DCu;
            // 0x2323e0: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2323ECu;
            goto label_2323ec;
        }
    }
    ctx->pc = 0x2323E4u;
label_2323e4:
    // 0x2323e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2323E4u;
    {
        const bool branch_taken_0x2323e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2323E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323E4u;
        // 0x2323e8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2323e4) {
            ctx->pc = 0x232400u;
            goto label_232400;
        }
    }
    ctx->pc = 0x2323ECu;
label_2323ec:
    // 0x2323ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2323ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2323f0: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x2323F0u;
    SET_GPR_U32(ctx, 31, 0x2323F8u);
    ctx->pc = 0x2323F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323F0u;
    // 0x2323f4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x2323F0u, 0x2323F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323F8u;
label_2323f8:
    // 0x2323f8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2323F8u;
    {
        const bool branch_taken_0x2323f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2323f8) {
            ctx->pc = 0x2323E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2323e4;
        }
    }
    ctx->pc = 0x232400u;
label_232400:
    // 0x232400: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232404: 0x3e00008  jr          $ra
    ctx->pc = 0x232404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232404u;
        // 0x232408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23240Cu;
    // 0x23240c: 0x0  nop
    ctx->pc = 0x23240cu;
    // NOP
    // 0x232410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232414: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x232414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x232418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23241c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23241cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232420: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x232420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232424: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232428: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x23242c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23242cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232430: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x232430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232434: 0xc0d1d44  jal         func_347510
    ctx->pc = 0x232434u;
    SET_GPR_U32(ctx, 31, 0x23243Cu);
    ctx->pc = 0x232438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232434u;
    // 0x232438: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347510u, 0x232434u, 0x23243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23243Cu;
label_23243c:
    // 0x23243c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23243cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x232440: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232444: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x232444u;
    SET_GPR_U32(ctx, 31, 0x23244Cu);
    ctx->pc = 0x232448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232444u;
    // 0x232448: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x232444u, 0x23244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23244Cu;
label_23244c:
    // 0x23244c: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x23244cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x232450: 0x3c0344bb  lui         $v1, 0x44BB
    ctx->pc = 0x232450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17595 << 16));
    // 0x232454: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x232454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232458: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x232458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x23245c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x23245cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x232460: 0x0  nop
    ctx->pc = 0x232460u;
    // NOP
    // 0x232464: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x232464u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x232468: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x232468u;
    {
        const bool branch_taken_0x232468 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x232468) {
            ctx->pc = 0x23246Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232468u;
            // 0x23246c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x232478u;
            goto label_232478;
        }
    }
    ctx->pc = 0x232470u;
label_232470:
    // 0x232470: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x232470u;
    {
        const bool branch_taken_0x232470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232470u;
        // 0x232474: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232470) {
            ctx->pc = 0x23248Cu;
            goto label_23248c;
        }
    }
    ctx->pc = 0x232478u;
label_232478:
    // 0x232478: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23247c: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x23247Cu;
    SET_GPR_U32(ctx, 31, 0x232484u);
    ctx->pc = 0x232480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23247Cu;
    // 0x232480: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x23247Cu, 0x232484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232484u;
label_232484:
    // 0x232484: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x232484u;
    {
        const bool branch_taken_0x232484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232484) {
            ctx->pc = 0x232470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232470;
        }
    }
    ctx->pc = 0x23248Cu;
label_23248c:
    // 0x23248c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23248cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232490: 0x3e00008  jr          $ra
    ctx->pc = 0x232490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232490u;
        // 0x232494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232498u;
    // 0x232498: 0x0  nop
    ctx->pc = 0x232498u;
    // NOP
    // 0x23249c: 0x0  nop
    ctx->pc = 0x23249cu;
    // NOP
    // 0x2324a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2324a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2324a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2324a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2324a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2324a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2324ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2324acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2324b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2324b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2324b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2324b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2324b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324bc: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2324bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x2324c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2324c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2324c4: 0x2631c360  addiu       $s1, $s1, -0x3CA0
    ctx->pc = 0x2324c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951776));
label_2324c8:
    // 0x2324c8: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x2324c8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2324cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2324ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324d0: 0xc085a94  jal         func_216A50
    ctx->pc = 0x2324D0u;
    SET_GPR_U32(ctx, 31, 0x2324D8u);
    ctx->pc = 0x2324D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2324D0u;
    // 0x2324d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A50u, 0x2324D0u, 0x2324D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2324D8u;
label_2324d8:
    // 0x2324d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2324d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2324dc: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2324DCu;
    {
        const bool branch_taken_0x2324dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2324dc) {
            ctx->pc = 0x2324E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2324DCu;
            // 0x2324e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2324ECu;
            goto label_2324ec;
        }
    }
    ctx->pc = 0x2324E4u;
    // 0x2324e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2324E4u;
    {
        const bool branch_taken_0x2324e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2324E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324E4u;
        // 0x2324e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2324e4) {
            ctx->pc = 0x2324FCu;
            goto label_2324fc;
        }
    }
    ctx->pc = 0x2324ECu;
label_2324ec:
    // 0x2324ec: 0x2a420025  slti        $v0, $s2, 0x25
    ctx->pc = 0x2324ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x2324f0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2324F0u;
    {
        const bool branch_taken_0x2324f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2324F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324F0u;
        // 0x2324f4: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2324f0) {
            ctx->pc = 0x2324C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2324c8;
        }
    }
    ctx->pc = 0x2324F8u;
    // 0x2324f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2324f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2324fc:
    // 0x2324fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2324fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232500: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x232500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232504: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23250c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23250cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232510: 0x3e00008  jr          $ra
    ctx->pc = 0x232510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232510u;
        // 0x232514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232518u;
    // 0x232518: 0x0  nop
    ctx->pc = 0x232518u;
    // NOP
    // 0x23251c: 0x0  nop
    ctx->pc = 0x23251cu;
    // NOP
    ctx->pc = 0x232520u;
}
