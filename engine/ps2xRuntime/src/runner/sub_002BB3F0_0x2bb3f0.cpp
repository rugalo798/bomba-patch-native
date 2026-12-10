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

// Function: sub_002BB3F0
// Address: 0x2bb3f0 - 0x2bb540
void sub_002BB3F0_0x2bb3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB3F0_0x2bb3f0");
#endif

    switch (ctx->pc) {
        case 0x2bb428u: goto label_2bb428;
        case 0x2bb434u: goto label_2bb434;
        case 0x2bb460u: goto label_2bb460;
        case 0x2bb494u: goto label_2bb494;
        case 0x2bb4a8u: goto label_2bb4a8;
        case 0x2bb4b8u: goto label_2bb4b8;
        case 0x2bb4c4u: goto label_2bb4c4;
        case 0x2bb4f4u: goto label_2bb4f4;
        case 0x2bb4fcu: goto label_2bb4fc;
        case 0x2bb50cu: goto label_2bb50c;
        default: break;
    }

    ctx->pc = 0x2bb3f0u;

    // 0x2bb3f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bb3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bb3f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bb3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bb3f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bb3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bb3fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bb3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bb400: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2bb400u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb404: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb408: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x2bb408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bb40c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb410: 0x27b10069  addiu       $s1, $sp, 0x69
    ctx->pc = 0x2bb410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 105));
    // 0x2bb414: 0xafa8005c  sw          $t0, 0x5C($sp)
    ctx->pc = 0x2bb414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 8));
    // 0x2bb418: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x2bb418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x2bb41c: 0xafa50094  sw          $a1, 0x94($sp)
    ctx->pc = 0x2bb41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
    // 0x2bb420: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x2bb420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x2bb424: 0xafa7009c  sw          $a3, 0x9C($sp)
    ctx->pc = 0x2bb424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 7));
label_2bb428:
    // 0x2bb428: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2bb428u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2bb42c: 0xc2dd108  jal         func_B74420
    ctx->pc = 0x2BB42Cu;
    SET_GPR_U32(ctx, 31, 0x2BB434u);
    ctx->pc = 0x2BB430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB42Cu;
    // 0x2bb430: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB74420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB74420u, 0x2BB42Cu, 0x2BB434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB434u;
label_2bb434:
    // 0x2bb434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bb434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb438: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2bb438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2bb43c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2bb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2bb440: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2bb440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bb444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bb444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb448: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bb448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bb44c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bb44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bb450: 0x2442f0a0  addiu       $v0, $v0, -0xF60
    ctx->pc = 0x2bb450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
    // 0x2bb454: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bb454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bb458: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BB458u;
    SET_GPR_U32(ctx, 31, 0x2BB460u);
    ctx->pc = 0x2BB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB458u;
    // 0x2bb45c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BB458u, 0x2BB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB460u;
label_2bb460:
    // 0x2bb460: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2bb460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2bb464: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bb464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bb468: 0x2442f0a0  addiu       $v0, $v0, -0xF60
    ctx->pc = 0x2bb468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
    // 0x2bb46c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2bb46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2bb470: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x2bb470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2bb474: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bb474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bb478: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bb478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bb47c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bb47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb480: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bb480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bb484: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bb484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bb488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bb488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bb48c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BB48Cu;
    SET_GPR_U32(ctx, 31, 0x2BB494u);
    ctx->pc = 0x2BB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB48Cu;
    // 0x2bb490: 0x24450014  addiu       $a1, $v0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BB48Cu, 0x2BB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB494u;
label_2bb494:
    // 0x2bb494: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2bb494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bb498: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bb498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb49c: 0x24420094  addiu       $v0, $v0, 0x94
    ctx->pc = 0x2bb49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x2bb4a0: 0xc2dd0fc  jal         func_B743F0
    ctx->pc = 0x2BB4A0u;
    SET_GPR_U32(ctx, 31, 0x2BB4A8u);
    ctx->pc = 0x2BB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4A0u;
    // 0x2bb4a4: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB743F0u, 0x2BB4A0u, 0x2BB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4A8u;
label_2bb4a8:
    // 0x2bb4a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bb4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb4ac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2bb4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2bb4b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BB4B0u;
    SET_GPR_U32(ctx, 31, 0x2BB4B8u);
    ctx->pc = 0x2BB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4B0u;
    // 0x2bb4b4: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BB4B0u, 0x2BB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4B8u;
label_2bb4b8:
    // 0x2bb4b8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2bb4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2bb4bc: 0xc2dd0f0  jal         func_B743C0
    ctx->pc = 0x2BB4BCu;
    SET_GPR_U32(ctx, 31, 0x2BB4C4u);
    ctx->pc = 0x2BB4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4BCu;
    // 0x2bb4c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB743C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB743C0u, 0x2BB4BCu, 0x2BB4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4C4u;
label_2bb4c4:
    // 0x2bb4c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bb4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb4c8: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x2bb4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2bb4cc: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2bb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2bb4d0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2bb4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bb4d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bb4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bb4d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2bb4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2bb4dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bb4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bb4e0: 0x2442f0a0  addiu       $v0, $v0, -0xF60
    ctx->pc = 0x2bb4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
    // 0x2bb4e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2bb4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2bb4e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bb4ec: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BB4ECu;
    SET_GPR_U32(ctx, 31, 0x2BB4F4u);
    ctx->pc = 0x2BB4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4ECu;
    // 0x2bb4f0: 0x2445003e  addiu       $a1, $v0, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BB4ECu, 0x2BB4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4F4u;
label_2bb4f4:
    // 0x2bb4f4: 0xc2dd0e4  jal         func_B74390
    ctx->pc = 0x2BB4F4u;
    SET_GPR_U32(ctx, 31, 0x2BB4FCu);
    ctx->pc = 0x2BB4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4F4u;
    // 0x2bb4f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB74390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB74390u, 0x2BB4F4u, 0x2BB4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4FCu;
label_2bb4fc:
    // 0x2bb4fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bb4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb500: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x2bb500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2bb504: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2BB504u;
    SET_GPR_U32(ctx, 31, 0x2BB50Cu);
    ctx->pc = 0x2BB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB504u;
    // 0x2bb508: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2BB504u, 0x2BB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB50Cu;
label_2bb50c:
    // 0x2bb50c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2bb50cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bb510: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x2bb510u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2bb514: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x2BB514u;
    {
        const bool branch_taken_0x2bb514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB514u;
        // 0x2bb518: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb514) {
            ctx->pc = 0x2BB428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb428;
        }
    }
    ctx->pc = 0x2BB51Cu;
    // 0x2bb51c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2bb51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bb520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bb520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bb524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb52c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb530: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB530u;
        // 0x2bb534: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB538u;
    // 0x2bb538: 0x0  nop
    ctx->pc = 0x2bb538u;
    // NOP
    // 0x2bb53c: 0x0  nop
    ctx->pc = 0x2bb53cu;
    // NOP
    ctx->pc = 0x2bb540u;
}
