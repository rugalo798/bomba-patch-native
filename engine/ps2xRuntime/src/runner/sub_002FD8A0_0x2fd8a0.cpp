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

// Function: sub_002FD8A0
// Address: 0x2fd8a0 - 0x2fda80
void sub_002FD8A0_0x2fd8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FD8A0_0x2fd8a0");
#endif

    switch (ctx->pc) {
        case 0x2fd8e0u: goto label_2fd8e0;
        case 0x2fd8f4u: goto label_2fd8f4;
        case 0x2fd900u: goto label_2fd900;
        case 0x2fd908u: goto label_2fd908;
        case 0x2fd918u: goto label_2fd918;
        case 0x2fd92cu: goto label_2fd92c;
        case 0x2fd944u: goto label_2fd944;
        case 0x2fd95cu: goto label_2fd95c;
        case 0x2fd974u: goto label_2fd974;
        case 0x2fd98cu: goto label_2fd98c;
        case 0x2fd9a4u: goto label_2fd9a4;
        case 0x2fd9bcu: goto label_2fd9bc;
        case 0x2fd9d4u: goto label_2fd9d4;
        case 0x2fd9e4u: goto label_2fd9e4;
        case 0x2fd9f4u: goto label_2fd9f4;
        case 0x2fda04u: goto label_2fda04;
        case 0x2fda14u: goto label_2fda14;
        case 0x2fda24u: goto label_2fda24;
        case 0x2fda34u: goto label_2fda34;
        case 0x2fda44u: goto label_2fda44;
        case 0x2fda4cu: goto label_2fda4c;
        default: break;
    }

    ctx->pc = 0x2fd8a0u;

    // 0x2fd8a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2fd8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2fd8a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2fd8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2fd8a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fd8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fd8ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fd8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fd8b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fd8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fd8b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2fd8b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd8b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fd8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fd8bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fd8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fd8c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fd8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fd8c4: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x2fd8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2fd8c8: 0x8c92003c  lw          $s2, 0x3C($a0)
    ctx->pc = 0x2fd8c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fd8cc: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x2fd8ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2fd8d0: 0x8c95004c  lw          $s5, 0x4C($a0)
    ctx->pc = 0x2fd8d0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x2fd8d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2fd8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd8d8: 0xc0be544  jal         func_2F9510
    ctx->pc = 0x2FD8D8u;
    SET_GPR_U32(ctx, 31, 0x2FD8E0u);
    ctx->pc = 0x2FD8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD8D8u;
    // 0x2fd8dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F9510u, 0x2FD8D8u, 0x2FD8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD8E0u;
label_2fd8e0:
    // 0x2fd8e0: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x2fd8e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2fd8e4: 0x2405017d  addiu       $a1, $zero, 0x17D
    ctx->pc = 0x2fd8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 381));
    // 0x2fd8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd8ec: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FD8ECu;
    SET_GPR_U32(ctx, 31, 0x2FD8F4u);
    ctx->pc = 0x2FD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD8ECu;
    // 0x2fd8f0: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FD8ECu, 0x2FD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD8F4u;
label_2fd8f4:
    // 0x2fd8f4: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x2fd8f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2fd8f8: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2FD8F8u;
    SET_GPR_U32(ctx, 31, 0x2FD900u);
    ctx->pc = 0x2FD8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD8F8u;
    // 0x2fd8fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2FD8F8u, 0x2FD900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD900u;
label_2fd900:
    // 0x2fd900: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x2FD900u;
    SET_GPR_U32(ctx, 31, 0x2FD908u);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x2FD900u, 0x2FD908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD908u;
label_2fd908:
    // 0x2fd908: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x2fd908u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2fd90c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2fd90cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fd910: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x2FD910u;
    SET_GPR_U32(ctx, 31, 0x2FD918u);
    ctx->pc = 0x2FD914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD910u;
    // 0x2fd914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x2FD910u, 0x2FD918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD918u;
label_2fd918:
    // 0x2fd918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd91c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd920: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd924: 0xc0bf4e8  jal         func_2FD3A0
    ctx->pc = 0x2FD924u;
    SET_GPR_U32(ctx, 31, 0x2FD92Cu);
    ctx->pc = 0x2FD928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD924u;
    // 0x2fd928: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD3A0u, 0x2FD924u, 0x2FD92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD92Cu;
label_2fd92c:
    // 0x2fd92c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd930: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd934: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd938: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2fd938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd93c: 0xc0bf314  jal         func_2FCC50
    ctx->pc = 0x2FD93Cu;
    SET_GPR_U32(ctx, 31, 0x2FD944u);
    ctx->pc = 0x2FD940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD93Cu;
    // 0x2fd940: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FCC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FCC50u, 0x2FD93Cu, 0x2FD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD944u;
label_2fd944:
    // 0x2fd944: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd948: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd94c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd94cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd950: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2fd950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd954: 0xc0bf0f4  jal         func_2FC3D0
    ctx->pc = 0x2FD954u;
    SET_GPR_U32(ctx, 31, 0x2FD95Cu);
    ctx->pc = 0x2FD958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD954u;
    // 0x2fd958: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC3D0u, 0x2FD954u, 0x2FD95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD95Cu;
label_2fd95c:
    // 0x2fd95c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd960: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd964: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd968: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2fd968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd96c: 0xc0befe0  jal         func_2FBF80
    ctx->pc = 0x2FD96Cu;
    SET_GPR_U32(ctx, 31, 0x2FD974u);
    ctx->pc = 0x2FD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD96Cu;
    // 0x2fd970: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FBF80u, 0x2FD96Cu, 0x2FD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD974u;
label_2fd974:
    // 0x2fd974: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd978: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd97c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd97cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd980: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2fd980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd984: 0xc0bef00  jal         func_2FBC00
    ctx->pc = 0x2FD984u;
    SET_GPR_U32(ctx, 31, 0x2FD98Cu);
    ctx->pc = 0x2FD988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD984u;
    // 0x2fd988: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FBC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FBC00u, 0x2FD984u, 0x2FD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD98Cu;
label_2fd98c:
    // 0x2fd98c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2fd98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd990: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd994: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fd994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd998: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fd998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd99c: 0xc0beb1c  jal         func_2FAC70
    ctx->pc = 0x2FD99Cu;
    SET_GPR_U32(ctx, 31, 0x2FD9A4u);
    ctx->pc = 0x2FD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD99Cu;
    // 0x2fd9a0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAC70u, 0x2FD99Cu, 0x2FD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9A4u;
label_2fd9a4:
    // 0x2fd9a4: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x2fd9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x2fd9a8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2FD9A8u;
    {
        const bool branch_taken_0x2fd9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd9a8) {
            ctx->pc = 0x2FDA34u;
            goto label_2fda34;
        }
    }
    ctx->pc = 0x2FD9B0u;
    // 0x2fd9b0: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x2fd9b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x2fd9b4: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FD9B4u;
    SET_GPR_U32(ctx, 31, 0x2FD9BCu);
    ctx->pc = 0x2FD9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9B4u;
    // 0x2fd9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FD9B4u, 0x2FD9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9BCu;
label_2fd9bc:
    // 0x2fd9bc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2fd9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2fd9c0: 0x3843000f  xori        $v1, $v0, 0xF
    ctx->pc = 0x2fd9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x2fd9c4: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2fd9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2fd9c8: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x2fd9c8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd9cc: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x2FD9CCu;
    SET_GPR_U32(ctx, 31, 0x2FD9D4u);
    ctx->pc = 0x2FD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9CCu;
    // 0x2fd9d0: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x2FD9CCu, 0x2FD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9D4u;
label_2fd9d4:
    // 0x2fd9d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fd9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd9d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd9dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD9DCu;
    SET_GPR_U32(ctx, 31, 0x2FD9E4u);
    ctx->pc = 0x2FD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9DCu;
    // 0x2fd9e0: 0x24050157  addiu       $a1, $zero, 0x157 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD9DCu, 0x2FD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9E4u;
label_2fd9e4:
    // 0x2fd9e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd9e8: 0x2405015b  addiu       $a1, $zero, 0x15B
    ctx->pc = 0x2fd9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 347));
    // 0x2fd9ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD9ECu;
    SET_GPR_U32(ctx, 31, 0x2FD9F4u);
    ctx->pc = 0x2FD9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9ECu;
    // 0x2fd9f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD9ECu, 0x2FD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD9F4u;
label_2fd9f4:
    // 0x2fd9f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd9f8: 0x2405015c  addiu       $a1, $zero, 0x15C
    ctx->pc = 0x2fd9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
    // 0x2fd9fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD9FCu;
    SET_GPR_U32(ctx, 31, 0x2FDA04u);
    ctx->pc = 0x2FDA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD9FCu;
    // 0x2fda00: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD9FCu, 0x2FDA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA04u;
label_2fda04:
    // 0x2fda04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fda04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda08: 0x2405015e  addiu       $a1, $zero, 0x15E
    ctx->pc = 0x2fda08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x2fda0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FDA0Cu;
    SET_GPR_U32(ctx, 31, 0x2FDA14u);
    ctx->pc = 0x2FDA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA0Cu;
    // 0x2fda10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FDA0Cu, 0x2FDA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA14u;
label_2fda14:
    // 0x2fda14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fda14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda18: 0x2405015f  addiu       $a1, $zero, 0x15F
    ctx->pc = 0x2fda18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
    // 0x2fda1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FDA1Cu;
    SET_GPR_U32(ctx, 31, 0x2FDA24u);
    ctx->pc = 0x2FDA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA1Cu;
    // 0x2fda20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FDA1Cu, 0x2FDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA24u;
label_2fda24:
    // 0x2fda24: 0x2303025  or          $a2, $s1, $s0
    ctx->pc = 0x2fda24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x2fda28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fda28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FDA2Cu;
    SET_GPR_U32(ctx, 31, 0x2FDA34u);
    ctx->pc = 0x2FDA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA2Cu;
    // 0x2fda30: 0x24050158  addiu       $a1, $zero, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FDA2Cu, 0x2FDA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA34u;
label_2fda34:
    // 0x2fda34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fda34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fda38: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x2fda38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2fda3c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FDA3Cu;
    SET_GPR_U32(ctx, 31, 0x2FDA44u);
    ctx->pc = 0x2FDA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA3Cu;
    // 0x2fda40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FDA3Cu, 0x2FDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA44u;
label_2fda44:
    // 0x2fda44: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FDA44u;
    SET_GPR_U32(ctx, 31, 0x2FDA4Cu);
    ctx->pc = 0x2FDA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDA44u;
    // 0x2fda48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FDA44u, 0x2FDA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDA4Cu;
label_2fda4c:
    // 0x2fda4c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2fda4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fda50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fda50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fda54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fda54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fda58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fda58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fda5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fda5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fda60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fda60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fda64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fda64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fda68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fda68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fda6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDA6Cu;
        // 0x2fda70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDA74u;
    // 0x2fda74: 0x0  nop
    ctx->pc = 0x2fda74u;
    // NOP
    // 0x2fda78: 0x0  nop
    ctx->pc = 0x2fda78u;
    // NOP
    // 0x2fda7c: 0x0  nop
    ctx->pc = 0x2fda7cu;
    // NOP
    ctx->pc = 0x2fda80u;
}
