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

// Function: sub_001B52D0
// Address: 0x1b52d0 - 0x1b5400
void sub_001B52D0_0x1b52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B52D0_0x1b52d0");
#endif

    switch (ctx->pc) {
        case 0x1b52fcu: goto label_1b52fc;
        case 0x1b530cu: goto label_1b530c;
        case 0x1b531cu: goto label_1b531c;
        case 0x1b5328u: goto label_1b5328;
        case 0x1b5338u: goto label_1b5338;
        case 0x1b5348u: goto label_1b5348;
        case 0x1b5354u: goto label_1b5354;
        case 0x1b53a8u: goto label_1b53a8;
        case 0x1b53b8u: goto label_1b53b8;
        case 0x1b53c4u: goto label_1b53c4;
        case 0x1b53d4u: goto label_1b53d4;
        case 0x1b53e4u: goto label_1b53e4;
        default: break;
    }

    ctx->pc = 0x1b52d0u;

    // 0x1b52d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b52d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b52d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b52d8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b52d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b52dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b52dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b52e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b52e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b52e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b52e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b52e8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b52e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b52ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b52ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b52f0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1b52f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b52f4: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B52F4u;
    SET_GPR_U32(ctx, 31, 0x1B52FCu);
    ctx->pc = 0x1B52F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B52F4u;
    // 0x1b52f8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B52F4u, 0x1B52FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B52FCu;
label_1b52fc:
    // 0x1b52fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b52fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5300: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b5300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5304: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B5304u;
    SET_GPR_U32(ctx, 31, 0x1B530Cu);
    ctx->pc = 0x1B5308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5304u;
    // 0x1b5308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B5304u, 0x1B530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B530Cu;
label_1b530c:
    // 0x1b530c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b530cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5310: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b5310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b5314: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x1B5314u;
    SET_GPR_U32(ctx, 31, 0x1B531Cu);
    ctx->pc = 0x1B5318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5314u;
    // 0x1b5318: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x1B5314u, 0x1B531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B531Cu;
label_1b531c:
    // 0x1b531c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b531cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5320: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x1B5320u;
    SET_GPR_U32(ctx, 31, 0x1B5328u);
    ctx->pc = 0x1B5324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5320u;
    // 0x1b5324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x1B5320u, 0x1B5328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5328u;
label_1b5328:
    // 0x1b5328: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b532c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5330: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x1B5330u;
    SET_GPR_U32(ctx, 31, 0x1B5338u);
    ctx->pc = 0x1B5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5330u;
    // 0x1b5334: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x1B5330u, 0x1B5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5338u;
label_1b5338:
    // 0x1b5338: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b5338u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b533c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1b533cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b5340: 0xc06d510  jal         func_1B5440
    ctx->pc = 0x1B5340u;
    SET_GPR_U32(ctx, 31, 0x1B5348u);
    ctx->pc = 0x1B5344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5340u;
    // 0x1b5344: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5440u, 0x1B5340u, 0x1B5348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5348u;
label_1b5348:
    // 0x1b5348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b534c: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B534Cu;
    SET_GPR_U32(ctx, 31, 0x1B5354u);
    ctx->pc = 0x1B5350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B534Cu;
    // 0x1b5350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B534Cu, 0x1B5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5354u;
label_1b5354:
    // 0x1b5354: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b5354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5358: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b5358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b535c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b535cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5360: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b5360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b5364: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b5364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5368: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b5368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b536c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b536cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5370: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5370u;
        // 0x1b5374: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5378u;
    // 0x1b5378: 0x0  nop
    ctx->pc = 0x1b5378u;
    // NOP
    // 0x1b537c: 0x0  nop
    ctx->pc = 0x1b537cu;
    // NOP
    // 0x1b5380: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b5380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b5384: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5388: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b5388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b538c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b538cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b5390: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b5390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b5394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b5398: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b5398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b539c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1b539cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53a0: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B53A0u;
    SET_GPR_U32(ctx, 31, 0x1B53A8u);
    ctx->pc = 0x1B53A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53A0u;
    // 0x1b53a4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B53A0u, 0x1B53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53A8u;
label_1b53a8:
    // 0x1b53a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b53a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53ac: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1b53acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b53b0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x1B53B0u;
    SET_GPR_U32(ctx, 31, 0x1B53B8u);
    ctx->pc = 0x1B53B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53B0u;
    // 0x1b53b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x1B53B0u, 0x1B53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53B8u;
label_1b53b8:
    // 0x1b53b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b53b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53bc: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x1B53BCu;
    SET_GPR_U32(ctx, 31, 0x1B53C4u);
    ctx->pc = 0x1B53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53BCu;
    // 0x1b53c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x1B53BCu, 0x1B53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53C4u;
label_1b53c4:
    // 0x1b53c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b53c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b53c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b53cc: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x1B53CCu;
    SET_GPR_U32(ctx, 31, 0x1B53D4u);
    ctx->pc = 0x1B53D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53CCu;
    // 0x1b53d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x1B53CCu, 0x1B53D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53D4u;
label_1b53d4:
    // 0x1b53d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b53d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b53d8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1b53d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b53dc: 0xc06d510  jal         func_1B5440
    ctx->pc = 0x1B53DCu;
    SET_GPR_U32(ctx, 31, 0x1B53E4u);
    ctx->pc = 0x1B53E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B53DCu;
    // 0x1b53e0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5440u, 0x1B53DCu, 0x1B53E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B53E4u;
label_1b53e4:
    // 0x1b53e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b53e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b53e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b53e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b53ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b53ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b53f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b53f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b53f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b53f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b53f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B53F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53F8u;
        // 0x1b53fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B53F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5400u;
}
