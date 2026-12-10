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

// Function: sub_00343370
// Address: 0x343370 - 0x3434e0
void sub_00343370_0x343370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343370_0x343370");
#endif

    switch (ctx->pc) {
        case 0x3433a8u: goto label_3433a8;
        case 0x3433b0u: goto label_3433b0;
        case 0x3433c8u: goto label_3433c8;
        case 0x3433d0u: goto label_3433d0;
        case 0x3433e4u: goto label_3433e4;
        case 0x3433f8u: goto label_3433f8;
        case 0x343408u: goto label_343408;
        case 0x343410u: goto label_343410;
        case 0x343418u: goto label_343418;
        case 0x343420u: goto label_343420;
        case 0x343434u: goto label_343434;
        case 0x343444u: goto label_343444;
        case 0x343470u: goto label_343470;
        case 0x343490u: goto label_343490;
        case 0x3434a0u: goto label_3434a0;
        case 0x3434b4u: goto label_3434b4;
        case 0x3434bcu: goto label_3434bc;
        default: break;
    }

    ctx->pc = 0x343370u;

    // 0x343370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x343374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x343378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x343378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34337c: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x34337cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x343380: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x343380u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x343384: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x343384u;
    {
        const bool branch_taken_0x343384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x343388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343384u;
        // 0x343388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343384) {
            ctx->pc = 0x3434C0u;
            goto label_3434c0;
        }
    }
    ctx->pc = 0x34338Cu;
    // 0x34338c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x34338cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x343390: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x343390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x343394: 0x24637660  addiu       $v1, $v1, 0x7660
    ctx->pc = 0x343394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30304));
    // 0x343398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x343398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34339c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3433a0: 0x400008  jr          $v0
    ctx->pc = 0x3433A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3433A8u: goto label_3433a8;
            case 0x3433DCu: goto label_3433dc;
            case 0x3433F0u: goto label_3433f0;
            case 0x34342Cu: goto label_34342c;
            case 0x343450u: goto label_343450;
            case 0x34347Cu: goto label_34347c;
            case 0x343488u: goto label_343488;
            case 0x3434ACu: goto label_3434ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3433A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3433A8u;
label_3433a8:
    // 0x3433a8: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x3433A8u;
    SET_GPR_U32(ctx, 31, 0x3433B0u);
    ctx->pc = 0x3433ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3433A8u;
    // 0x3433ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x3433A8u, 0x3433B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433B0u;
label_3433b0:
    // 0x3433b0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x3433B0u;
    {
        const bool branch_taken_0x3433b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3433b0) {
            ctx->pc = 0x3434C0u;
            goto label_3434c0;
        }
    }
    ctx->pc = 0x3433B8u;
    // 0x3433b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3433b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3433bc: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x3433bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x3433c0: 0xc050d04  jal         func_143410
    ctx->pc = 0x3433C0u;
    SET_GPR_U32(ctx, 31, 0x3433C8u);
    ctx->pc = 0x3433C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3433C0u;
    // 0x3433c4: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x3433C0u, 0x3433C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433C8u;
label_3433c8:
    // 0x3433c8: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x3433C8u;
    SET_GPR_U32(ctx, 31, 0x3433D0u);
    ctx->pc = 0x3433CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3433C8u;
    // 0x3433cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x3433C8u, 0x3433D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433D0u;
label_3433d0:
    // 0x3433d0: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x3433d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x3433d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3433d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3433d8: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x3433d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_3433dc:
    // 0x3433dc: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x3433DCu;
    SET_GPR_U32(ctx, 31, 0x3433E4u);
    ctx->pc = 0x3433E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3433DCu;
    // 0x3433e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x3433DCu, 0x3433E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433E4u;
label_3433e4:
    // 0x3433e4: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x3433e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x3433e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3433e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3433ec: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x3433ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_3433f0:
    // 0x3433f0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x3433F0u;
    SET_GPR_U32(ctx, 31, 0x3433F8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x3433F0u, 0x3433F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433F8u;
label_3433f8:
    // 0x3433f8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3433F8u;
    {
        const bool branch_taken_0x3433f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3433f8) {
            ctx->pc = 0x3434C0u;
            goto label_3434c0;
        }
    }
    ctx->pc = 0x343400u;
    // 0x343400: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x343400u;
    SET_GPR_U32(ctx, 31, 0x343408u);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x343400u, 0x343408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343408u;
label_343408:
    // 0x343408: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343408u;
    SET_GPR_U32(ctx, 31, 0x343410u);
    ctx->pc = 0x34340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343408u;
    // 0x34340c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343408u, 0x343410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343410u;
label_343410:
    // 0x343410: 0xc226e8c  jal         func_89BA30
    ctx->pc = 0x343410u;
    SET_GPR_U32(ctx, 31, 0x343418u);
    ctx->pc = 0x89BA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89BA30u, 0x343410u, 0x343418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343418u;
label_343418:
    // 0x343418: 0xc226ec8  jal         func_89BB20
    ctx->pc = 0x343418u;
    SET_GPR_U32(ctx, 31, 0x343420u);
    ctx->pc = 0x89BB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89BB20u, 0x343418u, 0x343420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343420u;
label_343420:
    // 0x343420: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x343420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x343424: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343428: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x343428u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_34342c:
    // 0x34342c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x34342Cu;
    SET_GPR_U32(ctx, 31, 0x343434u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x34342Cu, 0x343434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343434u;
label_343434:
    // 0x343434: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x343434u;
    {
        const bool branch_taken_0x343434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343434) {
            ctx->pc = 0x3434C0u;
            goto label_3434c0;
        }
    }
    ctx->pc = 0x34343Cu;
    // 0x34343c: 0xc226e70  jal         func_89B9C0
    ctx->pc = 0x34343Cu;
    SET_GPR_U32(ctx, 31, 0x343444u);
    ctx->pc = 0x89B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89B9C0u, 0x34343Cu, 0x343444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343444u;
label_343444:
    // 0x343444: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x343444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x343448: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34344c: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x34344cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_343450:
    // 0x343450: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x343450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x343454: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343458: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x343458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x34345c: 0x90422144  lbu         $v0, 0x2144($v0)
    ctx->pc = 0x34345cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572144u));
    // 0x343460: 0x8384a1f8  lb          $a0, -0x5E08($gp)
    ctx->pc = 0x343460u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943224)));
    // 0x343464: 0xa383a21c  sb          $v1, -0x5DE4($gp)
    ctx->pc = 0x343464u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943260), (uint8_t)GPR_U32(ctx, 3));
    // 0x343468: 0xc226f1c  jal         func_89BC70
    ctx->pc = 0x343468u;
    SET_GPR_U32(ctx, 31, 0x343470u);
    ctx->pc = 0x34346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343468u;
    // 0x34346c: 0xa382a218  sb          $v0, -0x5DE8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943256), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x89BC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89BC70u, 0x343468u, 0x343470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343470u;
label_343470:
    // 0x343470: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x343470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x343474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343478: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x343478u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_34347c:
    // 0x34347c: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x34347cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x343480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343484: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x343484u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_343488:
    // 0x343488: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343488u;
    SET_GPR_U32(ctx, 31, 0x343490u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343488u, 0x343490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343490u;
label_343490:
    // 0x343490: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x343490u;
    {
        const bool branch_taken_0x343490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343490) {
            ctx->pc = 0x3434C0u;
            goto label_3434c0;
        }
    }
    ctx->pc = 0x343498u;
    // 0x343498: 0xc226efc  jal         func_89BBF0
    ctx->pc = 0x343498u;
    SET_GPR_U32(ctx, 31, 0x3434A0u);
    ctx->pc = 0x89BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89BBF0u, 0x343498u, 0x3434A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3434A0u;
label_3434a0:
    // 0x3434a0: 0x9382a208  lbu         $v0, -0x5DF8($gp)
    ctx->pc = 0x3434a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943240)));
    // 0x3434a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3434a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3434a8: 0xa382a208  sb          $v0, -0x5DF8($gp)
    ctx->pc = 0x3434a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 2));
label_3434ac:
    // 0x3434ac: 0xc0b1d9c  jal         func_2C7670
    ctx->pc = 0x3434ACu;
    SET_GPR_U32(ctx, 31, 0x3434B4u);
    ctx->pc = 0x2C7670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7670u, 0x3434ACu, 0x3434B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3434B4u;
label_3434b4:
    // 0x3434b4: 0xc0b1ce4  jal         func_2C7390
    ctx->pc = 0x3434B4u;
    SET_GPR_U32(ctx, 31, 0x3434BCu);
    ctx->pc = 0x3434B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3434B4u;
    // 0x3434b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7390u, 0x3434B4u, 0x3434BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3434BCu;
label_3434bc:
    // 0x3434bc: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x3434bcu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_3434c0:
    // 0x3434c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3434c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3434c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3434c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3434c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3434c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3434cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3434CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3434D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434CCu;
        // 0x3434d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3434CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3434D4u;
    // 0x3434d4: 0x0  nop
    ctx->pc = 0x3434d4u;
    // NOP
    // 0x3434d8: 0x0  nop
    ctx->pc = 0x3434d8u;
    // NOP
    // 0x3434dc: 0x0  nop
    ctx->pc = 0x3434dcu;
    // NOP
    ctx->pc = 0x3434e0u;
}
