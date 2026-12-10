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

// Function: sub_0019A2C0
// Address: 0x19a2c0 - 0x19a490
void sub_0019A2C0_0x19a2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A2C0_0x19a2c0");
#endif

    switch (ctx->pc) {
        case 0x19a2fcu: goto label_19a2fc;
        case 0x19a314u: goto label_19a314;
        case 0x19a324u: goto label_19a324;
        case 0x19a32cu: goto label_19a32c;
        case 0x19a334u: goto label_19a334;
        case 0x19a340u: goto label_19a340;
        case 0x19a360u: goto label_19a360;
        case 0x19a37cu: goto label_19a37c;
        case 0x19a394u: goto label_19a394;
        case 0x19a3a4u: goto label_19a3a4;
        case 0x19a3acu: goto label_19a3ac;
        case 0x19a3b4u: goto label_19a3b4;
        case 0x19a3c0u: goto label_19a3c0;
        case 0x19a3d8u: goto label_19a3d8;
        case 0x19a3f0u: goto label_19a3f0;
        case 0x19a434u: goto label_19a434;
        case 0x19a440u: goto label_19a440;
        case 0x19a448u: goto label_19a448;
        case 0x19a450u: goto label_19a450;
        case 0x19a46cu: goto label_19a46c;
        default: break;
    }

    ctx->pc = 0x19a2c0u;

    // 0x19a2c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19a2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19a2c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19a2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19a2c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19a2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19a2cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19a2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19a2d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19a2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19a2d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a2d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19a2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a2e0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x19a2e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a2e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19a2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2ec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x19a2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2f0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x19a2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2f4: 0xc060e8c  jal         func_183A30
    ctx->pc = 0x19A2F4u;
    SET_GPR_U32(ctx, 31, 0x19A2FCu);
    ctx->pc = 0x19A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2F4u;
    // 0x19a2f8: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A30u, 0x19A2F4u, 0x19A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2FCu;
label_19a2fc:
    // 0x19a2fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a304: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19a304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a308: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a30c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19A30Cu;
    SET_GPR_U32(ctx, 31, 0x19A314u);
    ctx->pc = 0x19A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A30Cu;
    // 0x19a310: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19A30Cu, 0x19A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A314u;
label_19a314:
    // 0x19a314: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19a314u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a318: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x19a318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a31c: 0xc05311c  jal         func_14C470
    ctx->pc = 0x19A31Cu;
    SET_GPR_U32(ctx, 31, 0x19A324u);
    ctx->pc = 0x19A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A31Cu;
    // 0x19a320: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x19A31Cu, 0x19A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A324u;
label_19a324:
    // 0x19a324: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19A324u;
    SET_GPR_U32(ctx, 31, 0x19A32Cu);
    ctx->pc = 0x19A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A324u;
    // 0x19a328: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19A324u, 0x19A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A32Cu;
label_19a32c:
    // 0x19a32c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x19A32Cu;
    SET_GPR_U32(ctx, 31, 0x19A334u);
    ctx->pc = 0x19A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A32Cu;
    // 0x19a330: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x19A32Cu, 0x19A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A334u;
label_19a334:
    // 0x19a334: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19a334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a338: 0xc052d64  jal         func_14B590
    ctx->pc = 0x19A338u;
    SET_GPR_U32(ctx, 31, 0x19A340u);
    ctx->pc = 0x19A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A338u;
    // 0x19a33c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x19A338u, 0x19A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A340u;
label_19a340:
    // 0x19a340: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19a340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a344: 0x27b4007e  addiu       $s4, $sp, 0x7E
    ctx->pc = 0x19a344u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x19a348: 0x27b3007d  addiu       $s3, $sp, 0x7D
    ctx->pc = 0x19a348u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x19a34c: 0x93a6007c  lbu         $a2, 0x7C($sp)
    ctx->pc = 0x19a34cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x19a350: 0x92670000  lbu         $a3, 0x0($s3)
    ctx->pc = 0x19a350u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19a354: 0x92880000  lbu         $t0, 0x0($s4)
    ctx->pc = 0x19a354u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19a358: 0xc052680  jal         func_149A00
    ctx->pc = 0x19A358u;
    SET_GPR_U32(ctx, 31, 0x19A360u);
    ctx->pc = 0x19A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A358u;
    // 0x19a35c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149A00u, 0x19A358u, 0x19A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A360u;
label_19a360:
    // 0x19a360: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a364: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x19a364u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x19a368: 0x2442fda0  addiu       $v0, $v0, -0x260
    ctx->pc = 0x19a368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966688));
    // 0x19a36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a370: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19a370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19a374: 0xc050200  jal         func_140800
    ctx->pc = 0x19A374u;
    SET_GPR_U32(ctx, 31, 0x19A37Cu);
    ctx->pc = 0x19A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A374u;
    // 0x19a378: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x19A374u, 0x19A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A37Cu;
label_19a37c:
    // 0x19a37c: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x19a37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19a380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a384: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19a384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a388: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a38c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x19A38Cu;
    SET_GPR_U32(ctx, 31, 0x19A394u);
    ctx->pc = 0x19A390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A38Cu;
    // 0x19a390: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x19A38Cu, 0x19A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A394u;
label_19a394:
    // 0x19a394: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19a394u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a398: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a39c: 0xc05311c  jal         func_14C470
    ctx->pc = 0x19A39Cu;
    SET_GPR_U32(ctx, 31, 0x19A3A4u);
    ctx->pc = 0x19A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A39Cu;
    // 0x19a3a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x19A39Cu, 0x19A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3A4u;
label_19a3a4:
    // 0x19a3a4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19A3A4u;
    SET_GPR_U32(ctx, 31, 0x19A3ACu);
    ctx->pc = 0x19A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3A4u;
    // 0x19a3a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19A3A4u, 0x19A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3ACu;
label_19a3ac:
    // 0x19a3ac: 0xc050230  jal         func_1408C0
    ctx->pc = 0x19A3ACu;
    SET_GPR_U32(ctx, 31, 0x19A3B4u);
    ctx->pc = 0x19A3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3ACu;
    // 0x19a3b0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x19A3ACu, 0x19A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3B4u;
label_19a3b4:
    // 0x19a3b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a3b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3b8: 0xc052d64  jal         func_14B590
    ctx->pc = 0x19A3B8u;
    SET_GPR_U32(ctx, 31, 0x19A3C0u);
    ctx->pc = 0x19A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3B8u;
    // 0x19a3bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x19A3B8u, 0x19A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3C0u;
label_19a3c0:
    // 0x19a3c0: 0x92670000  lbu         $a3, 0x0($s3)
    ctx->pc = 0x19a3c0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19a3c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19a3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3c8: 0x92880000  lbu         $t0, 0x0($s4)
    ctx->pc = 0x19a3c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19a3cc: 0x93a6007c  lbu         $a2, 0x7C($sp)
    ctx->pc = 0x19a3ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x19a3d0: 0xc052680  jal         func_149A00
    ctx->pc = 0x19A3D0u;
    SET_GPR_U32(ctx, 31, 0x19A3D8u);
    ctx->pc = 0x19A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3D0u;
    // 0x19a3d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149A00u, 0x19A3D0u, 0x19A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3D8u;
label_19a3d8:
    // 0x19a3d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a3dc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x19a3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19a3e0: 0x2442fda4  addiu       $v0, $v0, -0x25C
    ctx->pc = 0x19a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966692));
    // 0x19a3e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19a3e8: 0xc050200  jal         func_140800
    ctx->pc = 0x19A3E8u;
    SET_GPR_U32(ctx, 31, 0x19A3F0u);
    ctx->pc = 0x19A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3E8u;
    // 0x19a3ec: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x19A3E8u, 0x19A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3F0u;
label_19a3f0:
    // 0x19a3f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19a3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19a3f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19a3f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a3f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19a3f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a3fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19a3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a400: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a40c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A40Cu;
        // 0x19a410: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A414u;
    // 0x19a414: 0x0  nop
    ctx->pc = 0x19a414u;
    // NOP
    // 0x19a418: 0x0  nop
    ctx->pc = 0x19a418u;
    // NOP
    // 0x19a41c: 0x0  nop
    ctx->pc = 0x19a41cu;
    // NOP
    // 0x19a420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19a424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19a424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19a428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a42c: 0xc05f3ec  jal         func_17CFB0
    ctx->pc = 0x19A42Cu;
    SET_GPR_U32(ctx, 31, 0x19A434u);
    ctx->pc = 0x19A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A42Cu;
    // 0x19a430: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CFB0u, 0x19A42Cu, 0x19A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A434u;
label_19a434:
    // 0x19a434: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19a434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19a438: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x19A438u;
    SET_GPR_U32(ctx, 31, 0x19A440u);
    ctx->pc = 0x19A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A438u;
    // 0x19a43c: 0x34441cde  ori         $a0, $v0, 0x1CDE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7390);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x19A438u, 0x19A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A440u;
label_19a440:
    // 0x19a440: 0xc05f77c  jal         func_17DDF0
    ctx->pc = 0x19A440u;
    SET_GPR_U32(ctx, 31, 0x19A448u);
    ctx->pc = 0x17DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDF0u, 0x19A440u, 0x19A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A448u;
label_19a448:
    // 0x19a448: 0xc05f3c8  jal         func_17CF20
    ctx->pc = 0x19A448u;
    SET_GPR_U32(ctx, 31, 0x19A450u);
    ctx->pc = 0x17CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF20u, 0x19A448u, 0x19A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A450u;
label_19a450:
    // 0x19a450: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19a450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a454: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x19a454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x19a458: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x19a458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x19a45c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19A45Cu;
    {
        const bool branch_taken_0x19a45c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a45c) {
            ctx->pc = 0x19A478u;
            goto label_19a478;
        }
    }
    ctx->pc = 0x19A464u;
    // 0x19a464: 0xc066924  jal         func_19A490
    ctx->pc = 0x19A464u;
    SET_GPR_U32(ctx, 31, 0x19A46Cu);
    ctx->pc = 0x19A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A464u;
    // 0x19a468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A490u, 0x19A464u, 0x19A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A46Cu;
label_19a46c:
    // 0x19a46c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x19A46Cu;
    {
        const bool branch_taken_0x19a46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A46Cu;
        // 0x19a470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a46c) {
            ctx->pc = 0x19A450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a450;
        }
    }
    ctx->pc = 0x19A474u;
    // 0x19a474: 0x0  nop
    ctx->pc = 0x19a474u;
    // NOP
label_19a478:
    // 0x19a478: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a47c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a480: 0x3e00008  jr          $ra
    ctx->pc = 0x19A480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A480u;
        // 0x19a484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A488u;
    // 0x19a488: 0x0  nop
    ctx->pc = 0x19a488u;
    // NOP
    // 0x19a48c: 0x0  nop
    ctx->pc = 0x19a48cu;
    // NOP
    ctx->pc = 0x19a490u;
}
