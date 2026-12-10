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

// Function: sub_00321F30
// Address: 0x321f30 - 0x322440
void sub_00321F30_0x321f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321F30_0x321f30");
#endif

    switch (ctx->pc) {
        case 0x321f74u: goto label_321f74;
        case 0x321f98u: goto label_321f98;
        case 0x321fa4u: goto label_321fa4;
        case 0x321fb0u: goto label_321fb0;
        case 0x321fc0u: goto label_321fc0;
        case 0x321fd4u: goto label_321fd4;
        case 0x321fe0u: goto label_321fe0;
        case 0x321fecu: goto label_321fec;
        case 0x321ff8u: goto label_321ff8;
        case 0x322004u: goto label_322004;
        case 0x322018u: goto label_322018;
        case 0x322030u: goto label_322030;
        case 0x322038u: goto label_322038;
        case 0x322054u: goto label_322054;
        case 0x3220d0u: goto label_3220d0;
        case 0x3220f0u: goto label_3220f0;
        case 0x322104u: goto label_322104;
        case 0x32211cu: goto label_32211c;
        case 0x32213cu: goto label_32213c;
        case 0x32214cu: goto label_32214c;
        case 0x32215cu: goto label_32215c;
        case 0x322180u: goto label_322180;
        case 0x3221f0u: goto label_3221f0;
        case 0x322210u: goto label_322210;
        case 0x322234u: goto label_322234;
        case 0x322244u: goto label_322244;
        case 0x322254u: goto label_322254;
        case 0x322264u: goto label_322264;
        case 0x322278u: goto label_322278;
        case 0x322288u: goto label_322288;
        case 0x322298u: goto label_322298;
        case 0x3222a8u: goto label_3222a8;
        case 0x3222b4u: goto label_3222b4;
        case 0x3222c4u: goto label_3222c4;
        case 0x3222d4u: goto label_3222d4;
        case 0x3222e4u: goto label_3222e4;
        case 0x3222f4u: goto label_3222f4;
        case 0x322304u: goto label_322304;
        case 0x322314u: goto label_322314;
        case 0x322328u: goto label_322328;
        case 0x322338u: goto label_322338;
        case 0x322348u: goto label_322348;
        case 0x322358u: goto label_322358;
        case 0x322364u: goto label_322364;
        case 0x322374u: goto label_322374;
        case 0x322384u: goto label_322384;
        case 0x322394u: goto label_322394;
        case 0x3223a4u: goto label_3223a4;
        case 0x3223b4u: goto label_3223b4;
        case 0x3223c4u: goto label_3223c4;
        case 0x3223d4u: goto label_3223d4;
        case 0x3223e4u: goto label_3223e4;
        case 0x3223f0u: goto label_3223f0;
        case 0x322400u: goto label_322400;
        default: break;
    }

    ctx->pc = 0x321f30u;

    // 0x321f30: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x321f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x321f34: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x321f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x321f38: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x321f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x321f3c: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x321f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x321f40: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x321f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x321f44: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x321f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x321f48: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x321f48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321f4c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x321f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x321f50: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x321f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x321f54: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x321f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x321f58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x321f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x321f5c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x321f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321f60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x321f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x321f64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321f68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321f6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x321F6Cu;
    {
        const bool branch_taken_0x321f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x321F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321F6Cu;
        // 0x321f70: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321f6c) {
            ctx->pc = 0x321F90u;
            goto label_321f90;
        }
    }
    ctx->pc = 0x321F74u;
label_321f74:
    // 0x321f74: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x321f74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x321f78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x321f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x321f7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x321f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x321f80: 0x0  nop
    ctx->pc = 0x321f80u;
    // NOP
    // 0x321f84: 0x0  nop
    ctx->pc = 0x321f84u;
    // NOP
    // 0x321f88: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x321F88u;
    {
        const bool branch_taken_0x321f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x321f88) {
            ctx->pc = 0x321F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321f74;
        }
    }
    ctx->pc = 0x321F90u;
label_321f90:
    // 0x321f90: 0xc0bd5b8  jal         func_2F56E0
    ctx->pc = 0x321F90u;
    SET_GPR_U32(ctx, 31, 0x321F98u);
    ctx->pc = 0x321F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321F90u;
    // 0x321f94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56E0u, 0x321F90u, 0x321F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321F98u;
label_321f98:
    // 0x321f98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x321f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321f9c: 0xc0bd5b8  jal         func_2F56E0
    ctx->pc = 0x321F9Cu;
    SET_GPR_U32(ctx, 31, 0x321FA4u);
    ctx->pc = 0x321FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321F9Cu;
    // 0x321fa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56E0u, 0x321F9Cu, 0x321FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FA4u;
label_321fa4:
    // 0x321fa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x321fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321fa8: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x321FA8u;
    SET_GPR_U32(ctx, 31, 0x321FB0u);
    ctx->pc = 0x321FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FA8u;
    // 0x321fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x321FA8u, 0x321FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FB0u;
label_321fb0:
    // 0x321fb0: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x321fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x321fb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x321fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321fb8: 0xc0bd5ac  jal         func_2F56B0
    ctx->pc = 0x321FB8u;
    SET_GPR_U32(ctx, 31, 0x321FC0u);
    ctx->pc = 0x321FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FB8u;
    // 0x321fbc: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F56B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F56B0u, 0x321FB8u, 0x321FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FC0u;
label_321fc0:
    // 0x321fc0: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x321fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x321fc4: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x321fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x321fc8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x321fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x321fcc: 0xc0bd6e4  jal         func_2F5B90
    ctx->pc = 0x321FCCu;
    SET_GPR_U32(ctx, 31, 0x321FD4u);
    ctx->pc = 0x321FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FCCu;
    // 0x321fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B90u, 0x321FCCu, 0x321FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FD4u;
label_321fd4:
    // 0x321fd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x321fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321fd8: 0xc0bd6e4  jal         func_2F5B90
    ctx->pc = 0x321FD8u;
    SET_GPR_U32(ctx, 31, 0x321FE0u);
    ctx->pc = 0x321FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FD8u;
    // 0x321fdc: 0x27a40134  addiu       $a0, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B90u, 0x321FD8u, 0x321FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FE0u;
label_321fe0:
    // 0x321fe0: 0x27a40128  addiu       $a0, $sp, 0x128
    ctx->pc = 0x321fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x321fe4: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x321FE4u;
    SET_GPR_U32(ctx, 31, 0x321FECu);
    ctx->pc = 0x321FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FE4u;
    // 0x321fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x321FE4u, 0x321FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FECu;
label_321fec:
    // 0x321fec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x321fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321ff0: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x321FF0u;
    SET_GPR_U32(ctx, 31, 0x321FF8u);
    ctx->pc = 0x321FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FF0u;
    // 0x321ff4: 0x27a4012c  addiu       $a0, $sp, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x321FF0u, 0x321FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321FF8u;
label_321ff8:
    // 0x321ff8: 0x27a40138  addiu       $a0, $sp, 0x138
    ctx->pc = 0x321ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x321ffc: 0xc0bd044  jal         func_2F4110
    ctx->pc = 0x321FFCu;
    SET_GPR_U32(ctx, 31, 0x322004u);
    ctx->pc = 0x322000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321FFCu;
    // 0x322000: 0x27a5013c  addiu       $a1, $sp, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4110u, 0x321FFCu, 0x322004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322004u;
label_322004:
    // 0x322004: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x322004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x322008: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x322008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x32200c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x32200cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x322010: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x322010u;
    SET_GPR_U32(ctx, 31, 0x322018u);
    ctx->pc = 0x322014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322010u;
    // 0x322014: 0x70402e28  paddub      $a1, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x322010u, 0x322018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322018u;
label_322018:
    // 0x322018: 0x2843000e  slti        $v1, $v0, 0xE
    ctx->pc = 0x322018u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32201c: 0x2856000d  slti        $s6, $v0, 0xD
    ctx->pc = 0x32201cu;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x322020: 0x38770001  xori        $s7, $v1, 0x1
    ctx->pc = 0x322020u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x322024: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x322024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322028: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x322028u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x32202c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x32202cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_322030:
    // 0x322030: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x322030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322034: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x322034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_322038:
    // 0x322038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x322038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32203c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32203cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x322040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322044: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x322044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322048: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x322048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32204c: 0xc0bd7c4  jal         func_2F5F10
    ctx->pc = 0x32204Cu;
    SET_GPR_U32(ctx, 31, 0x322054u);
    ctx->pc = 0x322050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32204Cu;
    // 0x322050: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5F10u, 0x32204Cu, 0x322054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322054u;
label_322054:
    // 0x322054: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x322054u;
    {
        const bool branch_taken_0x322054 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x322058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322054u;
        // 0x322058: 0x121043  sra         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322054) {
            ctx->pc = 0x322064u;
            goto label_322064;
        }
    }
    ctx->pc = 0x32205Cu;
    // 0x32205c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x32205cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x322060: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x322060u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_322064:
    // 0x322064: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x322064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x322068: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x322068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32206c: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x32206cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x322070: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x322070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x322074: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x322074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x322078: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x322078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x32207c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x32207cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x322080: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x322080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x322084: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x322084u;
    {
        const bool branch_taken_0x322084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x322088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322084u;
        // 0x322088: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322084) {
            ctx->pc = 0x322038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_322038;
        }
    }
    ctx->pc = 0x32208Cu;
    // 0x32208c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32208cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x322090: 0x26b50018  addiu       $s5, $s5, 0x18
    ctx->pc = 0x322090u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
    // 0x322094: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x322094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x322098: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x322098u;
    {
        const bool branch_taken_0x322098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322098u;
        // 0x32209c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322098) {
            ctx->pc = 0x322030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_322030;
        }
    }
    ctx->pc = 0x3220A0u;
    // 0x3220a0: 0x33d100ff  andi        $s1, $fp, 0xFF
    ctx->pc = 0x3220a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x3220a4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x3220a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x3220a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3220a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3220ac: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x3220acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3220b0: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x3220b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x3220b4: 0x8c4600d4  lw          $a2, 0xD4($v0)
    ctx->pc = 0x3220b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x3220b8: 0x8c4500d0  lw          $a1, 0xD0($v0)
    ctx->pc = 0x3220b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x3220bc: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x3220bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3220c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3220C0u;
    {
        const bool branch_taken_0x3220c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3220c0) {
            ctx->pc = 0x3220D0u;
            goto label_3220d0;
        }
    }
    ctx->pc = 0x3220C8u;
    // 0x3220c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3220C8u;
    {
        const bool branch_taken_0x3220c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3220CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3220C8u;
        // 0x3220cc: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3220c8) {
            ctx->pc = 0x3220D4u;
            goto label_3220d4;
        }
    }
    ctx->pc = 0x3220D0u;
label_3220d0:
    // 0x3220d0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3220d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3220d4:
    // 0x3220d4: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x3220d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x3220d8: 0x8c4400d8  lw          $a0, 0xD8($v0)
    ctx->pc = 0x3220d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x3220dc: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x3220dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3220e0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3220E0u;
    {
        const bool branch_taken_0x3220e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3220e0) {
            ctx->pc = 0x3220F0u;
            goto label_3220f0;
        }
    }
    ctx->pc = 0x3220E8u;
    // 0x3220e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3220E8u;
    {
        const bool branch_taken_0x3220e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3220ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3220E8u;
        // 0x3220ec: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3220e8) {
            ctx->pc = 0x322108u;
            goto label_322108;
        }
    }
    ctx->pc = 0x3220F0u;
label_3220f0:
    // 0x3220f0: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x3220f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3220f4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3220F4u;
    {
        const bool branch_taken_0x3220f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3220f4) {
            ctx->pc = 0x322104u;
            goto label_322104;
        }
    }
    ctx->pc = 0x3220FCu;
    // 0x3220fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3220FCu;
    {
        const bool branch_taken_0x3220fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x322100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3220FCu;
        // 0x322100: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3220fc) {
            ctx->pc = 0x322108u;
            goto label_322108;
        }
    }
    ctx->pc = 0x322104u;
label_322104:
    // 0x322104: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x322104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_322108:
    // 0x322108: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x322108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x32210c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x32210Cu;
    {
        const bool branch_taken_0x32210c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32210c) {
            ctx->pc = 0x32211Cu;
            goto label_32211c;
        }
    }
    ctx->pc = 0x322114u;
    // 0x322114: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x322114u;
    {
        const bool branch_taken_0x322114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x322118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322114u;
        // 0x322118: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322114) {
            ctx->pc = 0x322120u;
            goto label_322120;
        }
    }
    ctx->pc = 0x32211Cu;
label_32211c:
    // 0x32211c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x32211cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_322120:
    // 0x322120: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x322120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x322124: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x322124u;
    {
        const bool branch_taken_0x322124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x322124) {
            ctx->pc = 0x32213Cu;
            goto label_32213c;
        }
    }
    ctx->pc = 0x32212Cu;
    // 0x32212c: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x32212cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x322130: 0xc1280a  movz        $a1, $a2, $at
    ctx->pc = 0x322130u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x322134: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x322134u;
    {
        const bool branch_taken_0x322134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x322138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322134u;
        // 0x322138: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322134) {
            ctx->pc = 0x322144u;
            goto label_322144;
        }
    }
    ctx->pc = 0x32213Cu;
label_32213c:
    // 0x32213c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32213cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322140: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x322140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_322144:
    // 0x322144: 0xc0c6424  jal         func_319090
    ctx->pc = 0x322144u;
    SET_GPR_U32(ctx, 31, 0x32214Cu);
    ctx->pc = 0x322148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322144u;
    // 0x322148: 0x2850001e  slti        $s0, $v0, 0x1E (Delay Slot)
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x322144u, 0x32214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32214Cu;
label_32214c:
    // 0x32214c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x32214cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x322150: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x322150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x322154: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x322154u;
    SET_GPR_U32(ctx, 31, 0x32215Cu);
    ctx->pc = 0x322158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322154u;
    // 0x322158: 0xac431008  sw          $v1, 0x1008($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x322154u, 0x32215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32215Cu;
label_32215c:
    // 0x32215c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32215cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x322160: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x322160u;
    {
        const bool branch_taken_0x322160 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322160) {
            ctx->pc = 0x322174u;
            goto label_322174;
        }
    }
    ctx->pc = 0x322168u;
    // 0x322168: 0x9382a264  lbu         $v0, -0x5D9C($gp)
    ctx->pc = 0x322168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943332)));
    // 0x32216c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32216cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x322170: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322170u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_322174:
    // 0x322174: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322178: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322178u;
    SET_GPR_U32(ctx, 31, 0x322180u);
    ctx->pc = 0x32217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322178u;
    // 0x32217c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322178u, 0x322180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322180u;
label_322180:
    // 0x322180: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x322180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x322184: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x322184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x322188: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x322188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32218c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32218cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322190: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x322190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x322194: 0x27a2012c  addiu       $v0, $sp, 0x12C
    ctx->pc = 0x322194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x322198: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x322198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32219c: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x32219cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x3221a0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3221a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3221a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3221a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3221a8: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x3221a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3221ac: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x3221ACu;
    {
        const bool branch_taken_0x3221ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x3221B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3221ACu;
        // 0x3221b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3221ac) {
            ctx->pc = 0x3221C8u;
            goto label_3221c8;
        }
    }
    ctx->pc = 0x3221B4u;
    // 0x3221b4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x3221b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3221b8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x3221b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3221bc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x3221BCu;
    {
        const bool branch_taken_0x3221bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3221bc) {
            ctx->pc = 0x3221C8u;
            goto label_3221c8;
        }
    }
    ctx->pc = 0x3221C4u;
    // 0x3221c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3221c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3221c8:
    // 0x3221c8: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3221C8u;
    {
        const bool branch_taken_0x3221c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x3221c8) {
            ctx->pc = 0x3221E4u;
            goto label_3221e4;
        }
    }
    ctx->pc = 0x3221D0u;
    // 0x3221d0: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x3221d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x3221d4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x3221d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3221d8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x3221D8u;
    {
        const bool branch_taken_0x3221d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3221d8) {
            ctx->pc = 0x3221E4u;
            goto label_3221e4;
        }
    }
    ctx->pc = 0x3221E0u;
    // 0x3221e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3221e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3221e4:
    // 0x3221e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3221e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3221e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3221E8u;
    SET_GPR_U32(ctx, 31, 0x3221F0u);
    ctx->pc = 0x3221ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3221E8u;
    // 0x3221ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3221E8u, 0x3221F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3221F0u;
label_3221f0:
    // 0x3221f0: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x3221f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3221f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3221f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3221f8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x3221f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3221fc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x3221fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x322200: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x322200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x322204: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x322204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x322208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322208u;
    SET_GPR_U32(ctx, 31, 0x322210u);
    ctx->pc = 0x32220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322208u;
    // 0x32220c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322208u, 0x322210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322210u;
label_322210:
    // 0x322210: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x322210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x322214: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322218: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32221c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x32221cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x322220: 0x24510138  addiu       $s1, $v0, 0x138
    ctx->pc = 0x322220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 312));
    // 0x322224: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x322224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x322228: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x322228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x32222c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32222Cu;
    SET_GPR_U32(ctx, 31, 0x322234u);
    ctx->pc = 0x322230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32222Cu;
    // 0x322230: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32222Cu, 0x322234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322234u;
label_322234:
    // 0x322234: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322238: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x322238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32223c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32223Cu;
    SET_GPR_U32(ctx, 31, 0x322244u);
    ctx->pc = 0x322240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32223Cu;
    // 0x322240: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32223Cu, 0x322244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322244u;
label_322244:
    // 0x322244: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322248: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x322248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x32224c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32224Cu;
    SET_GPR_U32(ctx, 31, 0x322254u);
    ctx->pc = 0x322250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32224Cu;
    // 0x322250: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32224Cu, 0x322254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322254u;
label_322254:
    // 0x322254: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322258: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x322258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x32225c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32225Cu;
    SET_GPR_U32(ctx, 31, 0x322264u);
    ctx->pc = 0x322260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32225Cu;
    // 0x322260: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32225Cu, 0x322264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322264u;
label_322264:
    // 0x322264: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x322264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x322268: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32226c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x32226cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x322270: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322270u;
    SET_GPR_U32(ctx, 31, 0x322278u);
    ctx->pc = 0x322274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322270u;
    // 0x322274: 0x2846002e  slti        $a2, $v0, 0x2E (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)46) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322270u, 0x322278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322278u;
label_322278:
    // 0x322278: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32227c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x32227cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x322280: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322280u;
    SET_GPR_U32(ctx, 31, 0x322288u);
    ctx->pc = 0x322284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322280u;
    // 0x322284: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322280u, 0x322288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322288u;
label_322288:
    // 0x322288: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32228c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x32228cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x322290: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322290u;
    SET_GPR_U32(ctx, 31, 0x322298u);
    ctx->pc = 0x322294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322290u;
    // 0x322294: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322290u, 0x322298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322298u;
label_322298:
    // 0x322298: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32229c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x32229cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3222a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3222A0u;
    SET_GPR_U32(ctx, 31, 0x3222A8u);
    ctx->pc = 0x3222A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222A0u;
    // 0x3222a4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3222A0u, 0x3222A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222A8u;
label_3222a8:
    // 0x3222a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222ac: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3222ACu;
    SET_GPR_U32(ctx, 31, 0x3222B4u);
    ctx->pc = 0x3222B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222ACu;
    // 0x3222b0: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3222ACu, 0x3222B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222B4u;
label_3222b4:
    // 0x3222b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3222b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222bc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3222BCu;
    SET_GPR_U32(ctx, 31, 0x3222C4u);
    ctx->pc = 0x3222C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222BCu;
    // 0x3222c0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3222BCu, 0x3222C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222C4u;
label_3222c4:
    // 0x3222c4: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x3222c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x3222c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3222CCu;
    SET_GPR_U32(ctx, 31, 0x3222D4u);
    ctx->pc = 0x3222D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222CCu;
    // 0x3222d0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3222CCu, 0x3222D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222D4u;
label_3222d4:
    // 0x3222d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222d8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x3222d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3222dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3222DCu;
    SET_GPR_U32(ctx, 31, 0x3222E4u);
    ctx->pc = 0x3222E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222DCu;
    // 0x3222e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3222DCu, 0x3222E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222E4u;
label_3222e4:
    // 0x3222e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222e8: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x3222e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3222ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3222ECu;
    SET_GPR_U32(ctx, 31, 0x3222F4u);
    ctx->pc = 0x3222F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222ECu;
    // 0x3222f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3222ECu, 0x3222F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3222F4u;
label_3222f4:
    // 0x3222f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3222f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3222f8: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x3222f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x3222fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3222FCu;
    SET_GPR_U32(ctx, 31, 0x322304u);
    ctx->pc = 0x322300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3222FCu;
    // 0x322300: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3222FCu, 0x322304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322304u;
label_322304:
    // 0x322304: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322308: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x322308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x32230c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32230Cu;
    SET_GPR_U32(ctx, 31, 0x322314u);
    ctx->pc = 0x322310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32230Cu;
    // 0x322310: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32230Cu, 0x322314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322314u;
label_322314:
    // 0x322314: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x322314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x322318: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32231c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32231cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322320: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322320u;
    SET_GPR_U32(ctx, 31, 0x322328u);
    ctx->pc = 0x322324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322320u;
    // 0x322324: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322320u, 0x322328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322328u;
label_322328:
    // 0x322328: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x322328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32232c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32232cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322330u;
    SET_GPR_U32(ctx, 31, 0x322338u);
    ctx->pc = 0x322334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322330u;
    // 0x322334: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322330u, 0x322338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322338u;
label_322338:
    // 0x322338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32233c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x32233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x322340: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322340u;
    SET_GPR_U32(ctx, 31, 0x322348u);
    ctx->pc = 0x322344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322340u;
    // 0x322344: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322340u, 0x322348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322348u;
label_322348:
    // 0x322348: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x322348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32234c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32234cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322350u;
    SET_GPR_U32(ctx, 31, 0x322358u);
    ctx->pc = 0x322354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322350u;
    // 0x322354: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322350u, 0x322358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322358u;
label_322358:
    // 0x322358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32235c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32235Cu;
    SET_GPR_U32(ctx, 31, 0x322364u);
    ctx->pc = 0x322360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32235Cu;
    // 0x322360: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32235Cu, 0x322364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322364u;
label_322364:
    // 0x322364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x322364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322368: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32236c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32236Cu;
    SET_GPR_U32(ctx, 31, 0x322374u);
    ctx->pc = 0x322370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32236Cu;
    // 0x322370: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32236Cu, 0x322374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322374u;
label_322374:
    // 0x322374: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x322374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x322378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32237c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32237Cu;
    SET_GPR_U32(ctx, 31, 0x322384u);
    ctx->pc = 0x322380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32237Cu;
    // 0x322380: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32237Cu, 0x322384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322384u;
label_322384:
    // 0x322384: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x322384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x322388: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32238c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32238Cu;
    SET_GPR_U32(ctx, 31, 0x322394u);
    ctx->pc = 0x322390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32238Cu;
    // 0x322390: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32238Cu, 0x322394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322394u;
label_322394:
    // 0x322394: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x322394u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x322398: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32239c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32239Cu;
    SET_GPR_U32(ctx, 31, 0x3223A4u);
    ctx->pc = 0x3223A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32239Cu;
    // 0x3223a0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32239Cu, 0x3223A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223A4u;
label_3223a4:
    // 0x3223a4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x3223a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x3223a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223ac: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3223ACu;
    SET_GPR_U32(ctx, 31, 0x3223B4u);
    ctx->pc = 0x3223B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223ACu;
    // 0x3223b0: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3223ACu, 0x3223B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223B4u;
label_3223b4:
    // 0x3223b4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x3223b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x3223b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223bc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3223BCu;
    SET_GPR_U32(ctx, 31, 0x3223C4u);
    ctx->pc = 0x3223C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223BCu;
    // 0x3223c0: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3223BCu, 0x3223C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223C4u;
label_3223c4:
    // 0x3223c4: 0x508025  or          $s0, $v0, $s0
    ctx->pc = 0x3223c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x3223c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223cc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3223CCu;
    SET_GPR_U32(ctx, 31, 0x3223D4u);
    ctx->pc = 0x3223D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223CCu;
    // 0x3223d0: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3223CCu, 0x3223D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223D4u;
label_3223d4:
    // 0x3223d4: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x3223d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x3223d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3223DCu;
    SET_GPR_U32(ctx, 31, 0x3223E4u);
    ctx->pc = 0x3223E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223DCu;
    // 0x3223e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3223DCu, 0x3223E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223E4u;
label_3223e4:
    // 0x3223e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223e8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3223E8u;
    SET_GPR_U32(ctx, 31, 0x3223F0u);
    ctx->pc = 0x3223ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223E8u;
    // 0x3223ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3223E8u, 0x3223F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3223F0u;
label_3223f0:
    // 0x3223f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3223f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3223f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3223f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3223F8u;
    SET_GPR_U32(ctx, 31, 0x322400u);
    ctx->pc = 0x3223FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3223F8u;
    // 0x3223fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3223F8u, 0x322400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322400u;
label_322400:
    // 0x322400: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x322400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x322404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x322404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322408: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x322408u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32240c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32240cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x322410: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x322410u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x322414: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x322414u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x322418: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x322418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32241c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32241cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x322420: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x322420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x322424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x322424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x322428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x322428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32242c: 0x3e00008  jr          $ra
    ctx->pc = 0x32242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x322430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32242Cu;
        // 0x322430: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32242Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x322434u;
    // 0x322434: 0x0  nop
    ctx->pc = 0x322434u;
    // NOP
    // 0x322438: 0x0  nop
    ctx->pc = 0x322438u;
    // NOP
    // 0x32243c: 0x0  nop
    ctx->pc = 0x32243cu;
    // NOP
    ctx->pc = 0x322440u;
}
