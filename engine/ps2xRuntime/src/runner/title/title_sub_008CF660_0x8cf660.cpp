#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF660
// Address: 0x8cf660 - 0x8cf848
void title_sub_008CF660_0x8cf660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF660_0x8cf660");
#endif

    switch (ctx->pc) {
        case 0x8cf678u: goto label_8cf678;
        case 0x8cf688u: goto label_8cf688;
        case 0x8cf698u: goto label_8cf698;
        case 0x8cf6a8u: goto label_8cf6a8;
        case 0x8cf6b8u: goto label_8cf6b8;
        case 0x8cf6e8u: goto label_8cf6e8;
        case 0x8cf708u: goto label_8cf708;
        case 0x8cf718u: goto label_8cf718;
        case 0x8cf728u: goto label_8cf728;
        case 0x8cf738u: goto label_8cf738;
        case 0x8cf768u: goto label_8cf768;
        case 0x8cf798u: goto label_8cf798;
        case 0x8cf7c8u: goto label_8cf7c8;
        case 0x8cf7d8u: goto label_8cf7d8;
        case 0x8cf7e4u: goto label_8cf7e4;
        case 0x8cf7f4u: goto label_8cf7f4;
        case 0x8cf804u: goto label_8cf804;
        case 0x8cf810u: goto label_8cf810;
        case 0x8cf81cu: goto label_8cf81c;
        case 0x8cf828u: goto label_8cf828;
        case 0x8cf834u: goto label_8cf834;
        default: break;
    }

    ctx->pc = 0x8cf660u;

    // 0x8cf660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cf660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cf664: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x8cf664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cf668: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cf668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cf66c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cf66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cf670: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF670u;
    SET_GPR_U32(ctx, 31, 0x8CF678u);
    ctx->pc = 0x8CF674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF670u;
    // 0x8cf674: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF670u, 0x8CF678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF678u;
label_8cf678:
    // 0x8cf678: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x8cf678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x8cf67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf680: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF680u;
    SET_GPR_U32(ctx, 31, 0x8CF688u);
    ctx->pc = 0x8CF684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF680u;
    // 0x8cf684: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF680u, 0x8CF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF688u;
label_8cf688:
    // 0x8cf688: 0xae020178  sw          $v0, 0x178($s0)
    ctx->pc = 0x8cf688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 2));
    // 0x8cf68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf690: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF690u;
    SET_GPR_U32(ctx, 31, 0x8CF698u);
    ctx->pc = 0x8CF694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF690u;
    // 0x8cf694: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF690u, 0x8CF698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF698u;
label_8cf698:
    // 0x8cf698: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x8cf698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x8cf69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf6a0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF6A0u;
    SET_GPR_U32(ctx, 31, 0x8CF6A8u);
    ctx->pc = 0x8CF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF6A0u;
    // 0x8cf6a4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF6A0u, 0x8CF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF6A8u;
label_8cf6a8:
    // 0x8cf6a8: 0xae020180  sw          $v0, 0x180($s0)
    ctx->pc = 0x8cf6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 2));
    // 0x8cf6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf6b0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF6B0u;
    SET_GPR_U32(ctx, 31, 0x8CF6B8u);
    ctx->pc = 0x8CF6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF6B0u;
    // 0x8cf6b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF6B0u, 0x8CF6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF6B8u;
label_8cf6b8:
    // 0x8cf6b8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8cf6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf6bc: 0x3c06fffc  lui         $a2, 0xFFFC
    ctx->pc = 0x8cf6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65532 << 16));
    // 0x8cf6c0: 0x34e72010  ori         $a3, $a3, 0x2010
    ctx->pc = 0x8cf6c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8208);
    // 0x8cf6c4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x8cf6c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x8cf6c8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x8cf6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cf6cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8cf6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8cf6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf6d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x8cf6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cf6d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x8cf6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x8cf6dc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x8cf6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x8cf6e0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF6E0u;
    SET_GPR_U32(ctx, 31, 0x8CF6E8u);
    ctx->pc = 0x8CF6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF6E0u;
    // 0x8cf6e4: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF6E0u, 0x8CF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF6E8u;
label_8cf6e8:
    // 0x8cf6e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8cf6e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf6ec: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x8cf6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x8cf6f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CF6F0u;
    {
        const bool branch_taken_0x8cf6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF6F0u;
        // 0x8cf6f4: 0xae030184  sw          $v1, 0x184($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf6f0) {
            ctx->pc = 0x8CF6FCu;
            goto label_8cf6fc;
        }
    }
    ctx->pc = 0x8CF6F8u;
    // 0x8cf6f8: 0xae0300e8  sw          $v1, 0xE8($s0)
    ctx->pc = 0x8cf6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 3));
label_8cf6fc:
    // 0x8cf6fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf700: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF700u;
    SET_GPR_U32(ctx, 31, 0x8CF708u);
    ctx->pc = 0x8CF704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF700u;
    // 0x8cf704: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF700u, 0x8CF708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF708u;
label_8cf708:
    // 0x8cf708: 0xae020188  sw          $v0, 0x188($s0)
    ctx->pc = 0x8cf708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
    // 0x8cf70c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf710: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF710u;
    SET_GPR_U32(ctx, 31, 0x8CF718u);
    ctx->pc = 0x8CF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF710u;
    // 0x8cf714: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF710u, 0x8CF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF718u;
label_8cf718:
    // 0x8cf718: 0xae02018c  sw          $v0, 0x18C($s0)
    ctx->pc = 0x8cf718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 2));
    // 0x8cf71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf720: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF720u;
    SET_GPR_U32(ctx, 31, 0x8CF728u);
    ctx->pc = 0x8CF724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF720u;
    // 0x8cf724: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF720u, 0x8CF728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF728u;
label_8cf728:
    // 0x8cf728: 0xae020190  sw          $v0, 0x190($s0)
    ctx->pc = 0x8cf728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2));
    // 0x8cf72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf730: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF730u;
    SET_GPR_U32(ctx, 31, 0x8CF738u);
    ctx->pc = 0x8CF734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF730u;
    // 0x8cf734: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF730u, 0x8CF738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF738u;
label_8cf738:
    // 0x8cf738: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8cf738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf73c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x8cf73cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cf740: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x8cf740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x8cf744: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cf744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cf748: 0x21580  sll         $v0, $v0, 22
    ctx->pc = 0x8cf748u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 22));
    // 0x8cf74c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x8cf74cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x8cf750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf754: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x8cf754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x8cf758: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf75c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8cf75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf760: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF760u;
    SET_GPR_U32(ctx, 31, 0x8CF768u);
    ctx->pc = 0x8CF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF760u;
    // 0x8cf764: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF760u, 0x8CF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF768u;
label_8cf768:
    // 0x8cf768: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8cf768u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf76c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x8cf76cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cf770: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x8cf770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x8cf774: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cf774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cf778: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x8cf778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x8cf77c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x8cf77cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x8cf780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf784: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x8cf784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x8cf788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf78c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8cf78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf790: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF790u;
    SET_GPR_U32(ctx, 31, 0x8CF798u);
    ctx->pc = 0x8CF794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF790u;
    // 0x8cf794: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF790u, 0x8CF798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF798u;
label_8cf798:
    // 0x8cf798: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8cf798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf79c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x8cf79cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cf7a0: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x8cf7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x8cf7a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8cf7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8cf7a8: 0x21500  sll         $v0, $v0, 20
    ctx->pc = 0x8cf7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x8cf7ac: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x8cf7acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x8cf7b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf7b4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x8cf7b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x8cf7b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cf7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf7bc: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x8cf7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf7c0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF7C0u;
    SET_GPR_U32(ctx, 31, 0x8CF7C8u);
    ctx->pc = 0x8CF7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF7C0u;
    // 0x8cf7c4: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF7C0u, 0x8CF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF7C8u;
label_8cf7c8:
    // 0x8cf7c8: 0xae020194  sw          $v0, 0x194($s0)
    ctx->pc = 0x8cf7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
    // 0x8cf7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf7d0: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF7D0u;
    SET_GPR_U32(ctx, 31, 0x8CF7D8u);
    ctx->pc = 0x8CF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF7D0u;
    // 0x8cf7d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF7D0u, 0x8CF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF7D8u;
label_8cf7d8:
    // 0x8cf7d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf7dc: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF7DCu;
    SET_GPR_U32(ctx, 31, 0x8CF7E4u);
    ctx->pc = 0x8CF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF7DCu;
    // 0x8cf7e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF7DCu, 0x8CF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF7E4u;
label_8cf7e4:
    // 0x8cf7e4: 0xae020198  sw          $v0, 0x198($s0)
    ctx->pc = 0x8cf7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 2));
    // 0x8cf7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf7ec: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF7ECu;
    SET_GPR_U32(ctx, 31, 0x8CF7F4u);
    ctx->pc = 0x8CF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF7ECu;
    // 0x8cf7f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF7ECu, 0x8CF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF7F4u;
label_8cf7f4:
    // 0x8cf7f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8CF7F4u;
    {
        const bool branch_taken_0x8cf7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF7F4u;
        // 0x8cf7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf7f4) {
            ctx->pc = 0x8CF834u;
            goto label_8cf834;
        }
    }
    ctx->pc = 0x8CF7FCu;
    // 0x8cf7fc: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF7FCu;
    SET_GPR_U32(ctx, 31, 0x8CF804u);
    ctx->pc = 0x8CF800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF7FCu;
    // 0x8cf800: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF7FCu, 0x8CF804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF804u;
label_8cf804:
    // 0x8cf804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf808: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF808u;
    SET_GPR_U32(ctx, 31, 0x8CF810u);
    ctx->pc = 0x8CF80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF808u;
    // 0x8cf80c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF808u, 0x8CF810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF810u;
label_8cf810:
    // 0x8cf810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf814: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF814u;
    SET_GPR_U32(ctx, 31, 0x8CF81Cu);
    ctx->pc = 0x8CF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF814u;
    // 0x8cf818: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF814u, 0x8CF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF81Cu;
label_8cf81c:
    // 0x8cf81c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf820: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF820u;
    SET_GPR_U32(ctx, 31, 0x8CF828u);
    ctx->pc = 0x8CF824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF820u;
    // 0x8cf824: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF820u, 0x8CF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF828u;
label_8cf828:
    // 0x8cf828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf82c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF82Cu;
    SET_GPR_U32(ctx, 31, 0x8CF834u);
    ctx->pc = 0x8CF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF82Cu;
    // 0x8cf830: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF82Cu, 0x8CF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF834u;
label_8cf834:
    // 0x8cf834: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cf834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cf838: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf838u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf83c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CF83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF83Cu;
        // 0x8cf840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CF844u;
    // 0x8cf844: 0x0  nop
    ctx->pc = 0x8cf844u;
    // NOP
    ctx->pc = 0x8cf848u;
}
