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

// Function: sub_002FC3D0
// Address: 0x2fc3d0 - 0x2fcc50
void sub_002FC3D0_0x2fc3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FC3D0_0x2fc3d0");
#endif

    switch (ctx->pc) {
        case 0x2fc420u: goto label_2fc420;
        case 0x2fc430u: goto label_2fc430;
        case 0x2fc438u: goto label_2fc438;
        case 0x2fc448u: goto label_2fc448;
        case 0x2fc474u: goto label_2fc474;
        case 0x2fc480u: goto label_2fc480;
        case 0x2fc48cu: goto label_2fc48c;
        case 0x2fc498u: goto label_2fc498;
        case 0x2fc4ccu: goto label_2fc4cc;
        case 0x2fc4f0u: goto label_2fc4f0;
        case 0x2fc50cu: goto label_2fc50c;
        case 0x2fc520u: goto label_2fc520;
        case 0x2fc52cu: goto label_2fc52c;
        case 0x2fc540u: goto label_2fc540;
        case 0x2fc54cu: goto label_2fc54c;
        case 0x2fc55cu: goto label_2fc55c;
        case 0x2fc588u: goto label_2fc588;
        case 0x2fc594u: goto label_2fc594;
        case 0x2fc5a4u: goto label_2fc5a4;
        case 0x2fc5bcu: goto label_2fc5bc;
        case 0x2fc5d4u: goto label_2fc5d4;
        case 0x2fc600u: goto label_2fc600;
        case 0x2fc608u: goto label_2fc608;
        case 0x2fc618u: goto label_2fc618;
        case 0x2fc640u: goto label_2fc640;
        case 0x2fc650u: goto label_2fc650;
        case 0x2fc668u: goto label_2fc668;
        case 0x2fc680u: goto label_2fc680;
        case 0x2fc698u: goto label_2fc698;
        case 0x2fc6b0u: goto label_2fc6b0;
        case 0x2fc6c8u: goto label_2fc6c8;
        case 0x2fc6f0u: goto label_2fc6f0;
        case 0x2fc700u: goto label_2fc700;
        case 0x2fc70cu: goto label_2fc70c;
        case 0x2fc714u: goto label_2fc714;
        case 0x2fc724u: goto label_2fc724;
        case 0x2fc73cu: goto label_2fc73c;
        case 0x2fc754u: goto label_2fc754;
        case 0x2fc780u: goto label_2fc780;
        case 0x2fc798u: goto label_2fc798;
        case 0x2fc7b0u: goto label_2fc7b0;
        case 0x2fc7c8u: goto label_2fc7c8;
        case 0x2fc7e0u: goto label_2fc7e0;
        case 0x2fc80cu: goto label_2fc80c;
        case 0x2fc814u: goto label_2fc814;
        case 0x2fc824u: goto label_2fc824;
        case 0x2fc838u: goto label_2fc838;
        case 0x2fc84cu: goto label_2fc84c;
        case 0x2fc860u: goto label_2fc860;
        case 0x2fc874u: goto label_2fc874;
        case 0x2fc898u: goto label_2fc898;
        case 0x2fc8c0u: goto label_2fc8c0;
        case 0x2fc8d8u: goto label_2fc8d8;
        case 0x2fc8e0u: goto label_2fc8e0;
        case 0x2fc8f0u: goto label_2fc8f0;
        case 0x2fc904u: goto label_2fc904;
        case 0x2fc914u: goto label_2fc914;
        case 0x2fc92cu: goto label_2fc92c;
        case 0x2fc944u: goto label_2fc944;
        case 0x2fc95cu: goto label_2fc95c;
        case 0x2fc984u: goto label_2fc984;
        case 0x2fc994u: goto label_2fc994;
        case 0x2fc9a4u: goto label_2fc9a4;
        case 0x2fc9b4u: goto label_2fc9b4;
        case 0x2fc9ccu: goto label_2fc9cc;
        case 0x2fc9dcu: goto label_2fc9dc;
        case 0x2fc9ecu: goto label_2fc9ec;
        case 0x2fc9fcu: goto label_2fc9fc;
        case 0x2fca04u: goto label_2fca04;
        case 0x2fca14u: goto label_2fca14;
        case 0x2fca24u: goto label_2fca24;
        case 0x2fca3cu: goto label_2fca3c;
        case 0x2fca54u: goto label_2fca54;
        case 0x2fca6cu: goto label_2fca6c;
        case 0x2fca74u: goto label_2fca74;
        case 0x2fca84u: goto label_2fca84;
        case 0x2fcab0u: goto label_2fcab0;
        case 0x2fcad8u: goto label_2fcad8;
        case 0x2fcaf0u: goto label_2fcaf0;
        case 0x2fcb08u: goto label_2fcb08;
        case 0x2fcb20u: goto label_2fcb20;
        case 0x2fcb38u: goto label_2fcb38;
        case 0x2fcb50u: goto label_2fcb50;
        case 0x2fcb5cu: goto label_2fcb5c;
        case 0x2fcb60u: goto label_2fcb60;
        case 0x2fcb6cu: goto label_2fcb6c;
        case 0x2fcb7cu: goto label_2fcb7c;
        case 0x2fcb94u: goto label_2fcb94;
        case 0x2fcba4u: goto label_2fcba4;
        case 0x2fcbb0u: goto label_2fcbb0;
        case 0x2fcbc0u: goto label_2fcbc0;
        case 0x2fcbe0u: goto label_2fcbe0;
        case 0x2fcbf0u: goto label_2fcbf0;
        case 0x2fcbf8u: goto label_2fcbf8;
        case 0x2fcc08u: goto label_2fcc08;
        case 0x2fcc10u: goto label_2fcc10;
        case 0x2fcc20u: goto label_2fcc20;
        default: break;
    }

    ctx->pc = 0x2fc3d0u;

    // 0x2fc3d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2fc3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2fc3d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fc3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fc3d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fc3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fc3dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fc3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fc3e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fc3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fc3e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fc3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fc3e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fc3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fc3ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fc3ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc3f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fc3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fc3f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fc3f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc3f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fc3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fc3fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2fc3fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc400: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fc400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fc404: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fc404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fc408: 0x90be0005  lbu         $fp, 0x5($a1)
    ctx->pc = 0x2fc408u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fc40c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2fc40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc410: 0xafa800e8  sw          $t0, 0xE8($sp)
    ctx->pc = 0x2fc410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
    // 0x2fc414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc418: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FC418u;
    SET_GPR_U32(ctx, 31, 0x2FC420u);
    ctx->pc = 0x2FC41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC418u;
    // 0x2fc41c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FC418u, 0x2FC420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC420u;
label_2fc420:
    // 0x2fc420: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x2fc420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x2fc424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc428: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x2FC428u;
    SET_GPR_U32(ctx, 31, 0x2FC430u);
    ctx->pc = 0x2FC42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC428u;
    // 0x2fc42c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x2FC428u, 0x2FC430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC430u;
label_2fc430:
    // 0x2fc430: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FC430u;
    SET_GPR_U32(ctx, 31, 0x2FC438u);
    ctx->pc = 0x2FC434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC430u;
    // 0x2fc434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FC430u, 0x2FC438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC438u;
label_2fc438:
    // 0x2fc438: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2fc438u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fc43c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fc43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fc440: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FC440u;
    SET_GPR_U32(ctx, 31, 0x2FC448u);
    ctx->pc = 0x2FC444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC440u;
    // 0x2fc444: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FC440u, 0x2FC448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC448u;
label_2fc448:
    // 0x2fc448: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2fc448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fc44c: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fc44cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fc450: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2fc450u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2fc454: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2fc454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2fc458: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc45c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fc45cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc460: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x2fc460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x2fc464: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2fc464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2fc468: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fc468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fc46c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2FC46Cu;
    SET_GPR_U32(ctx, 31, 0x2FC474u);
    ctx->pc = 0x2FC470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC46Cu;
    // 0x2fc470: 0x90560038  lbu         $s6, 0x38($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2FC46Cu, 0x2FC474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC474u;
label_2fc474:
    // 0x2fc474: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x2fc474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc478: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x2FC478u;
    SET_GPR_U32(ctx, 31, 0x2FC480u);
    ctx->pc = 0x2FC47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC478u;
    // 0x2fc47c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x2FC478u, 0x2FC480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC480u;
label_2fc480:
    // 0x2fc480: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x2fc480u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc484: 0xc0bd484  jal         func_2F5210
    ctx->pc = 0x2FC484u;
    SET_GPR_U32(ctx, 31, 0x2FC48Cu);
    ctx->pc = 0x2FC488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC484u;
    // 0x2fc488: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5210u, 0x2FC484u, 0x2FC48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC48Cu;
label_2fc48c:
    // 0x2fc48c: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x2fc48cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc490: 0xc0bccf8  jal         func_2F33E0
    ctx->pc = 0x2FC490u;
    SET_GPR_U32(ctx, 31, 0x2FC498u);
    ctx->pc = 0x2FC494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC490u;
    // 0x2fc494: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F33E0u, 0x2FC490u, 0x2FC498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC498u;
label_2fc498:
    // 0x2fc498: 0x9283001d  lbu         $v1, 0x1D($s4)
    ctx->pc = 0x2fc498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fc49c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x2fc49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x2fc4a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2fc4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2fc4a4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC4A4u;
    {
        const bool branch_taken_0x2fc4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc4a4) {
            ctx->pc = 0x2FC4CCu;
            goto label_2fc4cc;
        }
    }
    ctx->pc = 0x2FC4ACu;
    // 0x2fc4ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2fc4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fc4b0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC4B0u;
    {
        const bool branch_taken_0x2fc4b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc4b0) {
            ctx->pc = 0x2FC4CCu;
            goto label_2fc4cc;
        }
    }
    ctx->pc = 0x2FC4B8u;
    // 0x2fc4b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2fc4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fc4bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC4BCu;
    {
        const bool branch_taken_0x2fc4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc4bc) {
            ctx->pc = 0x2FC4CCu;
            goto label_2fc4cc;
        }
    }
    ctx->pc = 0x2FC4C4u;
    // 0x2fc4c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC4C4u;
    {
        const bool branch_taken_0x2fc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC4C4u;
        // 0x2fc4c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc4c4) {
            ctx->pc = 0x2FC4D0u;
            goto label_2fc4d0;
        }
    }
    ctx->pc = 0x2FC4CCu;
label_2fc4cc:
    // 0x2fc4cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2fc4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc4d0:
    // 0x2fc4d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fc4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fc4d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC4D4u;
    {
        const bool branch_taken_0x2fc4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc4d4) {
            ctx->pc = 0x2FC4F0u;
            goto label_2fc4f0;
        }
    }
    ctx->pc = 0x2FC4DCu;
    // 0x2fc4dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fc4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fc4e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC4E0u;
    {
        const bool branch_taken_0x2fc4e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc4e0) {
            ctx->pc = 0x2FC4F0u;
            goto label_2fc4f0;
        }
    }
    ctx->pc = 0x2FC4E8u;
    // 0x2fc4e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC4E8u;
    {
        const bool branch_taken_0x2fc4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC4E8u;
        // 0x2fc4ec: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc4e8) {
            ctx->pc = 0x2FC4F4u;
            goto label_2fc4f4;
        }
    }
    ctx->pc = 0x2FC4F0u;
label_2fc4f0:
    // 0x2fc4f0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2fc4f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc4f4:
    // 0x2fc4f4: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fc4f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc4f8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2fc4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2fc4fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc500: 0x27a400ee  addiu       $a0, $sp, 0xEE
    ctx->pc = 0x2fc500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x2fc504: 0xc0bca94  jal         func_2F2A50
    ctx->pc = 0x2FC504u;
    SET_GPR_U32(ctx, 31, 0x2FC50Cu);
    ctx->pc = 0x2FC508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC504u;
    // 0x2fc508: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2A50u, 0x2FC504u, 0x2FC50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC50Cu;
label_2fc50c:
    // 0x2fc50c: 0x9286000a  lbu         $a2, 0xA($s4)
    ctx->pc = 0x2fc50cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc510: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x2fc510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2fc514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fc514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc518: 0xc0c283c  jal         func_30A0F0
    ctx->pc = 0x2FC518u;
    SET_GPR_U32(ctx, 31, 0x2FC520u);
    ctx->pc = 0x2FC51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC518u;
    // 0x2fc51c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0F0u, 0x2FC518u, 0x2FC520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC520u;
label_2fc520:
    // 0x2fc520: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2fc520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc524: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FC524u;
    SET_GPR_U32(ctx, 31, 0x2FC52Cu);
    ctx->pc = 0x2FC528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC524u;
    // 0x2fc528: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FC524u, 0x2FC52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC52Cu;
label_2fc52c:
    // 0x2fc52c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fc530: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc534: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fc534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc538: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC538u;
    SET_GPR_U32(ctx, 31, 0x2FC540u);
    ctx->pc = 0x2FC53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC538u;
    // 0x2fc53c: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC538u, 0x2FC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC540u;
label_2fc540:
    // 0x2fc540: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fc540u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fc544: 0xc0be12c  jal         func_2F84B0
    ctx->pc = 0x2FC544u;
    SET_GPR_U32(ctx, 31, 0x2FC54Cu);
    ctx->pc = 0x2FC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC544u;
    // 0x2fc548: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F84B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F84B0u, 0x2FC544u, 0x2FC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC54Cu;
label_2fc54c:
    // 0x2fc54c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc550: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc554: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC554u;
    SET_GPR_U32(ctx, 31, 0x2FC55Cu);
    ctx->pc = 0x2FC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC554u;
    // 0x2fc558: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC554u, 0x2FC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC55Cu;
label_2fc55c:
    // 0x2fc55c: 0x87a300ee  lh          $v1, 0xEE($sp)
    ctx->pc = 0x2fc55cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc560: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2fc560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2fc564: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC564u;
    {
        const bool branch_taken_0x2fc564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC564u;
        // 0x2fc568: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc564) {
            ctx->pc = 0x2FC57Cu;
            goto label_2fc57c;
        }
    }
    ctx->pc = 0x2FC56Cu;
    // 0x2fc56c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fc56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fc570: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC570u;
    {
        const bool branch_taken_0x2fc570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc570) {
            ctx->pc = 0x2FC57Cu;
            goto label_2fc57c;
        }
    }
    ctx->pc = 0x2FC578u;
    // 0x2fc578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fc578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fc57c:
    // 0x2fc57c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC580u;
    SET_GPR_U32(ctx, 31, 0x2FC588u);
    ctx->pc = 0x2FC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC580u;
    // 0x2fc584: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC580u, 0x2FC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC588u;
label_2fc588:
    // 0x2fc588: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc58c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC58Cu;
    SET_GPR_U32(ctx, 31, 0x2FC594u);
    ctx->pc = 0x2FC590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC58Cu;
    // 0x2fc590: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC58Cu, 0x2FC594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC594u;
label_2fc594:
    // 0x2fc594: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc598: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc59c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC59Cu;
    SET_GPR_U32(ctx, 31, 0x2FC5A4u);
    ctx->pc = 0x2FC5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC59Cu;
    // 0x2fc5a0: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC59Cu, 0x2FC5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC5A4u;
label_2fc5a4:
    // 0x2fc5a4: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc5a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc5a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc5ac: 0x2405005d  addiu       $a1, $zero, 0x5D
    ctx->pc = 0x2fc5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x2fc5b0: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x2fc5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x2fc5b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC5B4u;
    SET_GPR_U32(ctx, 31, 0x2FC5BCu);
    ctx->pc = 0x2FC5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC5B4u;
    // 0x2fc5b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC5B4u, 0x2FC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC5BCu;
label_2fc5bc:
    // 0x2fc5bc: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc5bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc5c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc5c4: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x2fc5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x2fc5c8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fc5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fc5cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC5CCu;
    SET_GPR_U32(ctx, 31, 0x2FC5D4u);
    ctx->pc = 0x2FC5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC5CCu;
    // 0x2fc5d0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC5CCu, 0x2FC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC5D4u;
label_2fc5d4:
    // 0x2fc5d4: 0x87a300ec  lh          $v1, 0xEC($sp)
    ctx->pc = 0x2fc5d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2fc5d8: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2fc5d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2fc5dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC5DCu;
    {
        const bool branch_taken_0x2fc5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC5DCu;
        // 0x2fc5e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc5dc) {
            ctx->pc = 0x2FC5F4u;
            goto label_2fc5f4;
        }
    }
    ctx->pc = 0x2FC5E4u;
    // 0x2fc5e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2fc5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fc5e8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC5E8u;
    {
        const bool branch_taken_0x2fc5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc5e8) {
            ctx->pc = 0x2FC5F4u;
            goto label_2fc5f4;
        }
    }
    ctx->pc = 0x2FC5F0u;
    // 0x2fc5f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fc5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc5f4:
    // 0x2fc5f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc5f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC5F8u;
    SET_GPR_U32(ctx, 31, 0x2FC600u);
    ctx->pc = 0x2FC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC5F8u;
    // 0x2fc5fc: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC5F8u, 0x2FC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC600u;
label_2fc600:
    // 0x2fc600: 0xc0c26a8  jal         func_309AA0
    ctx->pc = 0x2FC600u;
    SET_GPR_U32(ctx, 31, 0x2FC608u);
    ctx->pc = 0x2FC604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC600u;
    // 0x2fc604: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309AA0u, 0x2FC600u, 0x2FC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC608u;
label_2fc608:
    // 0x2fc608: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc60c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc610: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC610u;
    SET_GPR_U32(ctx, 31, 0x2FC618u);
    ctx->pc = 0x2FC614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC610u;
    // 0x2fc614: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC610u, 0x2FC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC618u;
label_2fc618:
    // 0x2fc618: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2fc618u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fc61c: 0x2c21023  subu        $v0, $s6, $v0
    ctx->pc = 0x2fc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2fc620: 0x2846000a  slti        $a2, $v0, 0xA
    ctx->pc = 0x2fc620u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2fc624: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC624u;
    {
        const bool branch_taken_0x2fc624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc624) {
            ctx->pc = 0x2FC634u;
            goto label_2fc634;
        }
    }
    ctx->pc = 0x2FC62Cu;
    // 0x2fc62c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2fc62cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fc630: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fc630u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc634:
    // 0x2fc634: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC638u;
    SET_GPR_U32(ctx, 31, 0x2FC640u);
    ctx->pc = 0x2FC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC638u;
    // 0x2fc63c: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC638u, 0x2FC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC640u;
label_2fc640:
    // 0x2fc640: 0x9286001c  lbu         $a2, 0x1C($s4)
    ctx->pc = 0x2fc640u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2fc644: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc648: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC648u;
    SET_GPR_U32(ctx, 31, 0x2FC650u);
    ctx->pc = 0x2FC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC648u;
    // 0x2fc64c: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC648u, 0x2FC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC650u;
label_2fc650:
    // 0x2fc650: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fc650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fc654: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc658: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x2fc658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2fc65c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fc65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fc660: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC660u;
    SET_GPR_U32(ctx, 31, 0x2FC668u);
    ctx->pc = 0x2FC664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC660u;
    // 0x2fc664: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC660u, 0x2FC668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC668u;
label_2fc668:
    // 0x2fc668: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fc668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fc66c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc670: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2fc670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2fc674: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC678u;
    SET_GPR_U32(ctx, 31, 0x2FC680u);
    ctx->pc = 0x2FC67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC678u;
    // 0x2fc67c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC678u, 0x2FC680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC680u;
label_2fc680:
    // 0x2fc680: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fc680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fc684: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc688: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x2fc688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2fc68c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc690: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC690u;
    SET_GPR_U32(ctx, 31, 0x2FC698u);
    ctx->pc = 0x2FC694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC690u;
    // 0x2fc694: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC690u, 0x2FC698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC698u;
label_2fc698:
    // 0x2fc698: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fc698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fc69c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc6a0: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x2fc6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2fc6a4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fc6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fc6a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC6A8u;
    SET_GPR_U32(ctx, 31, 0x2FC6B0u);
    ctx->pc = 0x2FC6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC6A8u;
    // 0x2fc6ac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC6A8u, 0x2FC6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC6B0u;
label_2fc6b0:
    // 0x2fc6b0: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fc6b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fc6b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc6b8: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x2fc6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x2fc6bc: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2fc6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2fc6c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC6C0u;
    SET_GPR_U32(ctx, 31, 0x2FC6C8u);
    ctx->pc = 0x2FC6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC6C0u;
    // 0x2fc6c4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC6C0u, 0x2FC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC6C8u;
label_2fc6c8:
    // 0x2fc6c8: 0x92830027  lbu         $v1, 0x27($s4)
    ctx->pc = 0x2fc6c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 39)));
    // 0x2fc6cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fc6d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fc6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc6d4: 0x10620148  beq         $v1, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x2FC6D4u;
    {
        const bool branch_taken_0x2fc6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6D4u;
        // 0x2fc6d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc6d4) {
            ctx->pc = 0x2FCBF8u;
            goto label_2fcbf8;
        }
    }
    ctx->pc = 0x2FC6DCu;
    // 0x2fc6dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fc6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fc6e0: 0x10620145  beq         $v1, $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x2FC6E0u;
    {
        const bool branch_taken_0x2fc6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc6e0) {
            ctx->pc = 0x2FCBF8u;
            goto label_2fcbf8;
        }
    }
    ctx->pc = 0x2FC6E8u;
    // 0x2fc6e8: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x2FC6E8u;
    {
        const bool branch_taken_0x2fc6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6E8u;
        // 0x2fc6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc6e8) {
            ctx->pc = 0x2FCBF8u;
            goto label_2fcbf8;
        }
    }
    ctx->pc = 0x2FC6F0u;
label_2fc6f0:
    // 0x2fc6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fc6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fc6f4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC6F4u;
    {
        const bool branch_taken_0x2fc6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fc6f4) {
            ctx->pc = 0x2FC700u;
            goto label_2fc700;
        }
    }
    ctx->pc = 0x2FC6FCu;
    // 0x2fc6fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fc700:
    // 0x2fc700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc704: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC704u;
    SET_GPR_U32(ctx, 31, 0x2FC70Cu);
    ctx->pc = 0x2FC708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC704u;
    // 0x2fc708: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC704u, 0x2FC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC70Cu;
label_2fc70c:
    // 0x2fc70c: 0xc0c27a8  jal         func_309EA0
    ctx->pc = 0x2FC70Cu;
    SET_GPR_U32(ctx, 31, 0x2FC714u);
    ctx->pc = 0x2FC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC70Cu;
    // 0x2fc710: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309EA0u, 0x2FC70Cu, 0x2FC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC714u;
label_2fc714:
    // 0x2fc714: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc718: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc71c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC71Cu;
    SET_GPR_U32(ctx, 31, 0x2FC724u);
    ctx->pc = 0x2FC720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC71Cu;
    // 0x2fc720: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC71Cu, 0x2FC724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC724u;
label_2fc724:
    // 0x2fc724: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fc724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fc728: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc72c: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x2fc72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x2fc730: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc734: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC734u;
    SET_GPR_U32(ctx, 31, 0x2FC73Cu);
    ctx->pc = 0x2FC738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC734u;
    // 0x2fc738: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC734u, 0x2FC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC73Cu;
label_2fc73c:
    // 0x2fc73c: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fc73cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fc740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc744: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x2fc744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x2fc748: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc74c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC74Cu;
    SET_GPR_U32(ctx, 31, 0x2FC754u);
    ctx->pc = 0x2FC750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC74Cu;
    // 0x2fc750: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC74Cu, 0x2FC754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC754u;
label_2fc754:
    // 0x2fc754: 0x9683003e  lhu         $v1, 0x3E($s4)
    ctx->pc = 0x2fc754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 62)));
    // 0x2fc758: 0x9682003c  lhu         $v0, 0x3C($s4)
    ctx->pc = 0x2fc758u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x2fc75c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC75Cu;
    {
        const bool branch_taken_0x2fc75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC75Cu;
        // 0x2fc760: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc75c) {
            ctx->pc = 0x2FC774u;
            goto label_2fc774;
        }
    }
    ctx->pc = 0x2FC764u;
    // 0x2fc764: 0x96820040  lhu         $v0, 0x40($s4)
    ctx->pc = 0x2fc764u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x2fc768: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC768u;
    {
        const bool branch_taken_0x2fc768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fc768) {
            ctx->pc = 0x2FC774u;
            goto label_2fc774;
        }
    }
    ctx->pc = 0x2FC770u;
    // 0x2fc770: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fc770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc774:
    // 0x2fc774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc778: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC778u;
    SET_GPR_U32(ctx, 31, 0x2FC780u);
    ctx->pc = 0x2FC77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC778u;
    // 0x2fc77c: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC778u, 0x2FC780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC780u;
label_2fc780:
    // 0x2fc780: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc780u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc784: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc788: 0x2405006d  addiu       $a1, $zero, 0x6D
    ctx->pc = 0x2fc788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x2fc78c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc790: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC790u;
    SET_GPR_U32(ctx, 31, 0x2FC798u);
    ctx->pc = 0x2FC794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC790u;
    // 0x2fc794: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC790u, 0x2FC798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC798u;
label_2fc798:
    // 0x2fc798: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc798u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc79c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc7a0: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x2fc7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x2fc7a4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fc7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fc7a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC7A8u;
    SET_GPR_U32(ctx, 31, 0x2FC7B0u);
    ctx->pc = 0x2FC7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC7A8u;
    // 0x2fc7ac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC7A8u, 0x2FC7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC7B0u;
label_2fc7b0:
    // 0x2fc7b0: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc7b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc7b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc7b8: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x2fc7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x2fc7bc: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x2fc7bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x2fc7c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC7C0u;
    SET_GPR_U32(ctx, 31, 0x2FC7C8u);
    ctx->pc = 0x2FC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC7C0u;
    // 0x2fc7c4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC7C0u, 0x2FC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC7C8u;
label_2fc7c8:
    // 0x2fc7c8: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x2fc7c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc7cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc7d0: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x2fc7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x2fc7d4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc7d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC7D8u;
    SET_GPR_U32(ctx, 31, 0x2FC7E0u);
    ctx->pc = 0x2FC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC7D8u;
    // 0x2fc7dc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC7D8u, 0x2FC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC7E0u;
label_2fc7e0:
    // 0x2fc7e0: 0x87a300ee  lh          $v1, 0xEE($sp)
    ctx->pc = 0x2fc7e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2fc7e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2fc7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fc7e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC7E8u;
    {
        const bool branch_taken_0x2fc7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FC7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7E8u;
        // 0x2fc7ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc7e8) {
            ctx->pc = 0x2FC800u;
            goto label_2fc800;
        }
    }
    ctx->pc = 0x2FC7F0u;
    // 0x2fc7f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2fc7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fc7f4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC7F4u;
    {
        const bool branch_taken_0x2fc7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc7f4) {
            ctx->pc = 0x2FC800u;
            goto label_2fc800;
        }
    }
    ctx->pc = 0x2FC7FCu;
    // 0x2fc7fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fc7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fc800:
    // 0x2fc800: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc804: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC804u;
    SET_GPR_U32(ctx, 31, 0x2FC80Cu);
    ctx->pc = 0x2FC808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC804u;
    // 0x2fc808: 0x24050071  addiu       $a1, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC804u, 0x2FC80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC80Cu;
label_2fc80c:
    // 0x2fc80c: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FC80Cu;
    SET_GPR_U32(ctx, 31, 0x2FC814u);
    ctx->pc = 0x2FC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC80Cu;
    // 0x2fc810: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FC80Cu, 0x2FC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC814u;
label_2fc814:
    // 0x2fc814: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2fc814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2fc818: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fc818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc81c: 0xc0c74bc  jal         func_31D2F0
    ctx->pc = 0x2FC81Cu;
    SET_GPR_U32(ctx, 31, 0x2FC824u);
    ctx->pc = 0x2FC820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC81Cu;
    // 0x2fc820: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D2F0u, 0x2FC81Cu, 0x2FC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC824u;
label_2fc824:
    // 0x2fc824: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x2fc824u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2fc828: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2fc828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2fc82c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fc82cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fc830: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FC830u;
    SET_GPR_U32(ctx, 31, 0x2FC838u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FC830u, 0x2FC838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC838u;
label_2fc838:
    // 0x2fc838: 0x53302a  slt         $a2, $v0, $s3
    ctx->pc = 0x2fc838u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2fc83c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc840: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x2fc840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2fc844: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC844u;
    SET_GPR_U32(ctx, 31, 0x2FC84Cu);
    ctx->pc = 0x2FC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC844u;
    // 0x2fc848: 0x24050072  addiu       $a1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC844u, 0x2FC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC84Cu;
label_2fc84c:
    // 0x2fc84c: 0x2403026  xor         $a2, $s2, $zero
    ctx->pc = 0x2fc84cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x2fc850: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc854: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fc854u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC858u;
    SET_GPR_U32(ctx, 31, 0x2FC860u);
    ctx->pc = 0x2FC85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC858u;
    // 0x2fc85c: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC858u, 0x2FC860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC860u;
label_2fc860:
    // 0x2fc860: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x2fc860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x2fc864: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc868: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc868u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc86c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC86Cu;
    SET_GPR_U32(ctx, 31, 0x2FC874u);
    ctx->pc = 0x2FC870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC86Cu;
    // 0x2fc870: 0x24050074  addiu       $a1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC86Cu, 0x2FC874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC874u;
label_2fc874:
    // 0x2fc874: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fc874u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fc878: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fc878u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fc87c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC87Cu;
    {
        const bool branch_taken_0x2fc87c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc87c) {
            ctx->pc = 0x2FC88Cu;
            goto label_2fc88c;
        }
    }
    ctx->pc = 0x2FC884u;
    // 0x2fc884: 0x2ac20042  slti        $v0, $s6, 0x42
    ctx->pc = 0x2fc884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x2fc888: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fc888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fc88c:
    // 0x2fc88c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc890: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC890u;
    SET_GPR_U32(ctx, 31, 0x2FC898u);
    ctx->pc = 0x2FC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC890u;
    // 0x2fc894: 0x24050075  addiu       $a1, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC890u, 0x2FC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC898u;
label_2fc898:
    // 0x2fc898: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x2fc898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2fc89c: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2fc89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2fc8a0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc8a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc8a4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC8A4u;
    {
        const bool branch_taken_0x2fc8a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc8a4) {
            ctx->pc = 0x2FC8B4u;
            goto label_2fc8b4;
        }
    }
    ctx->pc = 0x2FC8ACu;
    // 0x2fc8ac: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x2fc8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x2fc8b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc8b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc8b4:
    // 0x2fc8b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc8b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC8B8u;
    SET_GPR_U32(ctx, 31, 0x2FC8C0u);
    ctx->pc = 0x2FC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC8B8u;
    // 0x2fc8bc: 0x24050076  addiu       $a1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC8B8u, 0x2FC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC8C0u;
label_2fc8c0:
    // 0x2fc8c0: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fc8c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fc8c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc8c8: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x2fc8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2fc8cc: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x2fc8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x2fc8d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC8D0u;
    SET_GPR_U32(ctx, 31, 0x2FC8D8u);
    ctx->pc = 0x2FC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC8D0u;
    // 0x2fc8d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC8D0u, 0x2FC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC8D8u;
label_2fc8d8:
    // 0x2fc8d8: 0xc0c9234  jal         func_3248D0
    ctx->pc = 0x2FC8D8u;
    SET_GPR_U32(ctx, 31, 0x2FC8E0u);
    ctx->pc = 0x2FC8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC8D8u;
    // 0x2fc8dc: 0x92840011  lbu         $a0, 0x11($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248D0u, 0x2FC8D8u, 0x2FC8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC8E0u;
label_2fc8e0:
    // 0x2fc8e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fc8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc8e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc8e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC8E8u;
    SET_GPR_U32(ctx, 31, 0x2FC8F0u);
    ctx->pc = 0x2FC8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC8E8u;
    // 0x2fc8ec: 0x24050079  addiu       $a1, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC8E8u, 0x2FC8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC8F0u;
label_2fc8f0:
    // 0x2fc8f0: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x2fc8f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2fc8f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC8F4u;
    {
        const bool branch_taken_0x2fc8f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc8f4) {
            ctx->pc = 0x2FC908u;
            goto label_2fc908;
        }
    }
    ctx->pc = 0x2FC8FCu;
    // 0x2fc8fc: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x2FC8FCu;
    SET_GPR_U32(ctx, 31, 0x2FC904u);
    ctx->pc = 0x2FC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC8FCu;
    // 0x2fc900: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x2FC8FCu, 0x2FC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC904u;
label_2fc904:
    // 0x2fc904: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fc904u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc908:
    // 0x2fc908: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc90c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC90Cu;
    SET_GPR_U32(ctx, 31, 0x2FC914u);
    ctx->pc = 0x2FC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC90Cu;
    // 0x2fc910: 0x2405007a  addiu       $a1, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC90Cu, 0x2FC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC914u;
label_2fc914:
    // 0x2fc914: 0x9282002a  lbu         $v0, 0x2A($s4)
    ctx->pc = 0x2fc914u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
    // 0x2fc918: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc91c: 0x2405007b  addiu       $a1, $zero, 0x7B
    ctx->pc = 0x2fc91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x2fc920: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc924: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC924u;
    SET_GPR_U32(ctx, 31, 0x2FC92Cu);
    ctx->pc = 0x2FC928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC924u;
    // 0x2fc928: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC924u, 0x2FC92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC92Cu;
label_2fc92c:
    // 0x2fc92c: 0x9282002a  lbu         $v0, 0x2A($s4)
    ctx->pc = 0x2fc92cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
    // 0x2fc930: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc934: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x2fc934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x2fc938: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc93c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC93Cu;
    SET_GPR_U32(ctx, 31, 0x2FC944u);
    ctx->pc = 0x2FC940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC93Cu;
    // 0x2fc940: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC93Cu, 0x2FC944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC944u;
label_2fc944:
    // 0x2fc944: 0x9282002a  lbu         $v0, 0x2A($s4)
    ctx->pc = 0x2fc944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
    // 0x2fc948: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc94c: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x2fc94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2fc950: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fc950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fc954: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC954u;
    SET_GPR_U32(ctx, 31, 0x2FC95Cu);
    ctx->pc = 0x2FC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC954u;
    // 0x2fc958: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC954u, 0x2FC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC95Cu;
label_2fc95c:
    // 0x2fc95c: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x2fc95cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2fc960: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC960u;
    {
        const bool branch_taken_0x2fc960 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc960) {
            ctx->pc = 0x2FC978u;
            goto label_2fc978;
        }
    }
    ctx->pc = 0x2FC968u;
    // 0x2fc968: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fc968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fc96c: 0x90421eb8  lbu         $v0, 0x1EB8($v0)
    ctx->pc = 0x2fc96cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571EB8u));
    // 0x2fc970: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x2fc970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x2fc974: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fc974u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc978:
    // 0x2fc978: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc97c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC97Cu;
    SET_GPR_U32(ctx, 31, 0x2FC984u);
    ctx->pc = 0x2FC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC97Cu;
    // 0x2fc980: 0x2405007e  addiu       $a1, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC97Cu, 0x2FC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC984u;
label_2fc984:
    // 0x2fc984: 0x2f13025  or          $a2, $s7, $s1
    ctx->pc = 0x2fc984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) | GPR_U64(ctx, 17));
    // 0x2fc988: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc98c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC98Cu;
    SET_GPR_U32(ctx, 31, 0x2FC994u);
    ctx->pc = 0x2FC990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC98Cu;
    // 0x2fc990: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC98Cu, 0x2FC994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC994u;
label_2fc994:
    // 0x2fc994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc998: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x2fc998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2fc99c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC99Cu;
    SET_GPR_U32(ctx, 31, 0x2FC9A4u);
    ctx->pc = 0x2FC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC99Cu;
    // 0x2fc9a0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC99Cu, 0x2FC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9A4u;
label_2fc9a4:
    // 0x2fc9a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9a8: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x2fc9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x2fc9ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC9ACu;
    SET_GPR_U32(ctx, 31, 0x2FC9B4u);
    ctx->pc = 0x2FC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9ACu;
    // 0x2fc9b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC9ACu, 0x2FC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9B4u;
label_2fc9b4:
    // 0x2fc9b4: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fc9b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fc9b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9bc: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x2fc9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x2fc9c0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc9c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC9C4u;
    SET_GPR_U32(ctx, 31, 0x2FC9CCu);
    ctx->pc = 0x2FC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9C4u;
    // 0x2fc9c8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC9C4u, 0x2FC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9CCu;
label_2fc9cc:
    // 0x2fc9cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9d0: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x2fc9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x2fc9d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC9D4u;
    SET_GPR_U32(ctx, 31, 0x2FC9DCu);
    ctx->pc = 0x2FC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9D4u;
    // 0x2fc9d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC9D4u, 0x2FC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9DCu;
label_2fc9dc:
    // 0x2fc9dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fc9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC9E4u;
    SET_GPR_U32(ctx, 31, 0x2FC9ECu);
    ctx->pc = 0x2FC9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9E4u;
    // 0x2fc9e8: 0x24050086  addiu       $a1, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC9E4u, 0x2FC9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9ECu;
label_2fc9ec:
    // 0x2fc9ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc9f0: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x2fc9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x2fc9f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC9F4u;
    SET_GPR_U32(ctx, 31, 0x2FC9FCu);
    ctx->pc = 0x2FC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9F4u;
    // 0x2fc9f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC9F4u, 0x2FC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9FCu;
label_2fc9fc:
    // 0x2fc9fc: 0xc0c92a4  jal         func_324A90
    ctx->pc = 0x2FC9FCu;
    SET_GPR_U32(ctx, 31, 0x2FCA04u);
    ctx->pc = 0x2FCA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9FCu;
    // 0x2fca00: 0x92840011  lbu         $a0, 0x11($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A90u, 0x2FC9FCu, 0x2FCA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA04u;
label_2fca04:
    // 0x2fca04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fca04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA0Cu;
    SET_GPR_U32(ctx, 31, 0x2FCA14u);
    ctx->pc = 0x2FCA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA0Cu;
    // 0x2fca10: 0x24050089  addiu       $a1, $zero, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA0Cu, 0x2FCA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA14u;
label_2fca14:
    // 0x2fca14: 0x9286001f  lbu         $a2, 0x1F($s4)
    ctx->pc = 0x2fca14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31)));
    // 0x2fca18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA1Cu;
    SET_GPR_U32(ctx, 31, 0x2FCA24u);
    ctx->pc = 0x2FCA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA1Cu;
    // 0x2fca20: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA1Cu, 0x2FCA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA24u;
label_2fca24:
    // 0x2fca24: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fca24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fca28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca2c: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x2fca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x2fca30: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fca34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA34u;
    SET_GPR_U32(ctx, 31, 0x2FCA3Cu);
    ctx->pc = 0x2FCA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA34u;
    // 0x2fca38: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA34u, 0x2FCA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA3Cu;
label_2fca3c:
    // 0x2fca3c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fca3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fca40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca44: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x2fca44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x2fca48: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fca48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fca4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA4Cu;
    SET_GPR_U32(ctx, 31, 0x2FCA54u);
    ctx->pc = 0x2FCA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA4Cu;
    // 0x2fca50: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA4Cu, 0x2FCA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA54u;
label_2fca54:
    // 0x2fca54: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fca54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fca58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca5c: 0x2405008e  addiu       $a1, $zero, 0x8E
    ctx->pc = 0x2fca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x2fca60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fca60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fca64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA64u;
    SET_GPR_U32(ctx, 31, 0x2FCA6Cu);
    ctx->pc = 0x2FCA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA64u;
    // 0x2fca68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA64u, 0x2FCA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA6Cu;
label_2fca6c:
    // 0x2fca6c: 0xc0bd868  jal         func_2F61A0
    ctx->pc = 0x2FCA6Cu;
    SET_GPR_U32(ctx, 31, 0x2FCA74u);
    ctx->pc = 0x2FCA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA6Cu;
    // 0x2fca70: 0x9284000a  lbu         $a0, 0xA($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F61A0u, 0x2FCA6Cu, 0x2FCA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA74u;
label_2fca74:
    // 0x2fca74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fca74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fca7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCA7Cu;
    SET_GPR_U32(ctx, 31, 0x2FCA84u);
    ctx->pc = 0x2FCA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCA7Cu;
    // 0x2fca80: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCA7Cu, 0x2FCA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA84u;
label_2fca84:
    // 0x2fca84: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2fca84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fca88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fca88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fca8c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fca8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fca90: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCA90u;
    {
        const bool branch_taken_0x2fca90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fca90) {
            ctx->pc = 0x2FCAA4u;
            goto label_2fcaa4;
        }
    }
    ctx->pc = 0x2FCA98u;
    // 0x2fca98: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x2fca98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2fca9c: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2fca9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2fcaa0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcaa0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fcaa4:
    // 0x2fcaa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcaa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCAA8u;
    SET_GPR_U32(ctx, 31, 0x2FCAB0u);
    ctx->pc = 0x2FCAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCAA8u;
    // 0x2fcaac: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCAA8u, 0x2FCAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCAB0u;
label_2fcab0:
    // 0x2fcab0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2fcab0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fcab4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fcab4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcab8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCAB8u;
    {
        const bool branch_taken_0x2fcab8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcab8) {
            ctx->pc = 0x2FCACCu;
            goto label_2fcacc;
        }
    }
    ctx->pc = 0x2FCAC0u;
    // 0x2fcac0: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x2fcac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2fcac4: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x2fcac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x2fcac8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcac8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fcacc:
    // 0x2fcacc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcad0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCAD0u;
    SET_GPR_U32(ctx, 31, 0x2FCAD8u);
    ctx->pc = 0x2FCAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCAD0u;
    // 0x2fcad4: 0x24050091  addiu       $a1, $zero, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCAD0u, 0x2FCAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCAD8u;
label_2fcad8:
    // 0x2fcad8: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fcad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fcadc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcae0: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x2fcae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x2fcae4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fcae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fcae8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCAE8u;
    SET_GPR_U32(ctx, 31, 0x2FCAF0u);
    ctx->pc = 0x2FCAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCAE8u;
    // 0x2fcaec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCAE8u, 0x2FCAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCAF0u;
label_2fcaf0:
    // 0x2fcaf0: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x2fcaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x2fcaf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcaf8: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x2fcaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x2fcafc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fcafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fcb00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB00u;
    SET_GPR_U32(ctx, 31, 0x2FCB08u);
    ctx->pc = 0x2FCB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB00u;
    // 0x2fcb04: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB00u, 0x2FCB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB08u;
label_2fcb08:
    // 0x2fcb08: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x2fcb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x2fcb0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb10: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x2fcb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x2fcb14: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fcb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcb18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB18u;
    SET_GPR_U32(ctx, 31, 0x2FCB20u);
    ctx->pc = 0x2FCB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB18u;
    // 0x2fcb1c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB18u, 0x2FCB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB20u;
label_2fcb20:
    // 0x2fcb20: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x2fcb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x2fcb24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb28: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x2fcb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x2fcb2c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fcb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fcb30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB30u;
    SET_GPR_U32(ctx, 31, 0x2FCB38u);
    ctx->pc = 0x2FCB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB30u;
    // 0x2fcb34: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB30u, 0x2FCB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB38u;
label_2fcb38:
    // 0x2fcb38: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fcb38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fcb3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb40: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x2fcb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2fcb44: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fcb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fcb48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB48u;
    SET_GPR_U32(ctx, 31, 0x2FCB50u);
    ctx->pc = 0x2FCB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB48u;
    // 0x2fcb4c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB48u, 0x2FCB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB50u;
label_2fcb50:
    // 0x2fcb50: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x2fcb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x2fcb54: 0x52c2002c  beql        $s6, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2FCB54u;
    {
        const bool branch_taken_0x2fcb54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fcb54) {
            ctx->pc = 0x2FCB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCB54u;
            // 0x2fcb58: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCC08u;
            goto label_2fcc08;
        }
    }
    ctx->pc = 0x2FCB5Cu;
label_2fcb5c:
    // 0x2fcb5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fcb5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fcb60:
    // 0x2fcb60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB64u;
    SET_GPR_U32(ctx, 31, 0x2FCB6Cu);
    ctx->pc = 0x2FCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB64u;
    // 0x2fcb68: 0x2405009a  addiu       $a1, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB64u, 0x2FCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB6Cu;
label_2fcb6c:
    // 0x2fcb6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fcb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB74u;
    SET_GPR_U32(ctx, 31, 0x2FCB7Cu);
    ctx->pc = 0x2FCB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB74u;
    // 0x2fcb78: 0x2405016c  addiu       $a1, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB74u, 0x2FCB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB7Cu;
label_2fcb7c:
    // 0x2fcb7c: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fcb7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fcb80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb84: 0x2405016d  addiu       $a1, $zero, 0x16D
    ctx->pc = 0x2fcb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
    // 0x2fcb88: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fcb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fcb8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB8Cu;
    SET_GPR_U32(ctx, 31, 0x2FCB94u);
    ctx->pc = 0x2FCB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB8Cu;
    // 0x2fcb90: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB8Cu, 0x2FCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCB94u;
label_2fcb94:
    // 0x2fcb94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fcb94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcb9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCB9Cu;
    SET_GPR_U32(ctx, 31, 0x2FCBA4u);
    ctx->pc = 0x2FCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCB9Cu;
    // 0x2fcba0: 0x2405016e  addiu       $a1, $zero, 0x16E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCB9Cu, 0x2FCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCBA4u;
label_2fcba4:
    // 0x2fcba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcba8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FCBA8u;
    SET_GPR_U32(ctx, 31, 0x2FCBB0u);
    ctx->pc = 0x2FCBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCBA8u;
    // 0x2fcbac: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FCBA8u, 0x2FCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCBB0u;
label_2fcbb0:
    // 0x2fcbb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fcbb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcbb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcbb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCBB8u;
    SET_GPR_U32(ctx, 31, 0x2FCBC0u);
    ctx->pc = 0x2FCBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCBB8u;
    // 0x2fcbbc: 0x2405016f  addiu       $a1, $zero, 0x16F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 367));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCBB8u, 0x2FCBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCBC0u;
label_2fcbc0:
    // 0x2fcbc0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2fcbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2fcbc4: 0x2c2001a  div         $zero, $s6, $v0
    ctx->pc = 0x2fcbc4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fcbc8: 0x1010  mfhi        $v0
    ctx->pc = 0x2fcbc8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fcbcc: 0x28460001  slti        $a2, $v0, 0x1
    ctx->pc = 0x2fcbccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcbd0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCBD0u;
    {
        const bool branch_taken_0x2fcbd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcbd0) {
            ctx->pc = 0x2FCBE4u;
            goto label_2fcbe4;
        }
    }
    ctx->pc = 0x2FCBD8u;
    // 0x2fcbd8: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FCBD8u;
    SET_GPR_U32(ctx, 31, 0x2FCBE0u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FCBD8u, 0x2FCBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCBE0u;
label_2fcbe0:
    // 0x2fcbe0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fcbe0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fcbe4:
    // 0x2fcbe4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcbe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCBE8u;
    SET_GPR_U32(ctx, 31, 0x2FCBF0u);
    ctx->pc = 0x2FCBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCBE8u;
    // 0x2fcbec: 0x24050160  addiu       $a1, $zero, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCBE8u, 0x2FCBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCBF0u;
label_2fcbf0:
    // 0x2fcbf0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2FCBF0u;
    {
        const bool branch_taken_0x2fcbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBF0u;
        // 0x2fcbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbf0) {
            ctx->pc = 0x2FCC20u;
            goto label_2fcc20;
        }
    }
    ctx->pc = 0x2FCBF8u;
label_2fcbf8:
    // 0x2fcbf8: 0x1080fec1  beqz        $a0, . + 4 + (-0x13F << 2)
    ctx->pc = 0x2FCBF8u;
    {
        const bool branch_taken_0x2fcbf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcbf8) {
            ctx->pc = 0x2FC700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fc700;
        }
    }
    ctx->pc = 0x2FCC00u;
    // 0x2fcc00: 0x1000febb  b           . + 4 + (-0x145 << 2)
    ctx->pc = 0x2FCC00u;
    {
        const bool branch_taken_0x2fcc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC00u;
        // 0x2fcc04: 0x92830011  lbu         $v1, 0x11($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcc00) {
            ctx->pc = 0x2FC6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fc6f0;
        }
    }
    ctx->pc = 0x2FCC08u;
label_2fcc08:
    // 0x2fcc08: 0xc0c9248  jal         func_324920
    ctx->pc = 0x2FCC08u;
    SET_GPR_U32(ctx, 31, 0x2FCC10u);
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x2FCC08u, 0x2FCC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCC10u;
label_2fcc10:
    // 0x2fcc10: 0x1040ffd2  beqz        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2FCC10u;
    {
        const bool branch_taken_0x2fcc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcc10) {
            ctx->pc = 0x2FCB5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fcb5c;
        }
    }
    ctx->pc = 0x2FCC18u;
    // 0x2fcc18: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2FCC18u;
    {
        const bool branch_taken_0x2fcc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC18u;
        // 0x2fcc1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcc18) {
            ctx->pc = 0x2FCB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fcb60;
        }
    }
    ctx->pc = 0x2FCC20u;
label_2fcc20:
    // 0x2fcc20: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fcc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fcc24: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fcc24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fcc28: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fcc28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fcc2c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fcc2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fcc30: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fcc30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fcc34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fcc34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fcc38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fcc38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fcc3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fcc3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fcc40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fcc40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fcc44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fcc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fcc48: 0x3e00008  jr          $ra
    ctx->pc = 0x2FCC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FCC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC48u;
        // 0x2fcc4c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FCC50u;
}
