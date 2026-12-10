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

// Function: sub_001265A0
// Address: 0x1265a0 - 0x1266e0
void sub_001265A0_0x1265a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001265A0_0x1265a0");
#endif

    switch (ctx->pc) {
        case 0x1265c8u: goto label_1265c8;
        case 0x1265f0u: goto label_1265f0;
        case 0x126610u: goto label_126610;
        case 0x126618u: goto label_126618;
        case 0x126620u: goto label_126620;
        case 0x12662cu: goto label_12662c;
        case 0x126638u: goto label_126638;
        case 0x126644u: goto label_126644;
        case 0x126650u: goto label_126650;
        case 0x126694u: goto label_126694;
        case 0x12669cu: goto label_12669c;
        case 0x1266a4u: goto label_1266a4;
        case 0x1266b0u: goto label_1266b0;
        case 0x1266b8u: goto label_1266b8;
        case 0x1266c4u: goto label_1266c4;
        default: break;
    }

    ctx->pc = 0x1265a0u;

    // 0x1265a0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x1265a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x1265a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1265a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1265a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1265a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1265ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1265acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1265b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1265b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265b4: 0x32030100  andi        $v1, $s0, 0x100
    ctx->pc = 0x1265b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
    // 0x1265b8: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1265B8u;
    {
        const bool branch_taken_0x1265b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1265b8) {
            ctx->pc = 0x1266C4u;
            goto label_1266c4;
        }
    }
    ctx->pc = 0x1265C0u;
    // 0x1265c0: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x1265C0u;
    SET_GPR_U32(ctx, 31, 0x1265C8u);
    ctx->pc = 0x1265C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265C0u;
    // 0x1265c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x1265C0u, 0x1265C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265C8u;
label_1265c8:
    // 0x1265c8: 0x32050200  andi        $a1, $s0, 0x200
    ctx->pc = 0x1265c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
    // 0x1265cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1265ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1265d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1265d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1265d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1265d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265d8: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x1265d8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x1265dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1265dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1265e0: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1265e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1265e4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1265e4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1265e8: 0xc04009c  jal         func_100270
    ctx->pc = 0x1265E8u;
    SET_GPR_U32(ctx, 31, 0x1265F0u);
    ctx->pc = 0x1265ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265E8u;
    // 0x1265ec: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100270u, 0x1265E8u, 0x1265F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265F0u;
label_1265f0:
    // 0x1265f0: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x1265f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1265f4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1265f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1265f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1265f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1265fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126600: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x126600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126604: 0x24090031  addiu       $t1, $zero, 0x31
    ctx->pc = 0x126604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x126608: 0xc040380  jal         func_100E00
    ctx->pc = 0x126608u;
    SET_GPR_U32(ctx, 31, 0x126610u);
    ctx->pc = 0x12660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126608u;
    // 0x12660c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E00u, 0x126608u, 0x126610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126610u;
label_126610:
    // 0x126610: 0xc041578  jal         func_1055E0
    ctx->pc = 0x126610u;
    SET_GPR_U32(ctx, 31, 0x126618u);
    ctx->pc = 0x126614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126610u;
    // 0x126614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x126610u, 0x126618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126618u;
label_126618:
    // 0x126618: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x126618u;
    SET_GPR_U32(ctx, 31, 0x126620u);
    ctx->pc = 0x12661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126618u;
    // 0x12661c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x126618u, 0x126620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126620u;
label_126620:
    // 0x126620: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x126620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x126624: 0xc040346  jal         func_100D18
    ctx->pc = 0x126624u;
    SET_GPR_U32(ctx, 31, 0x12662Cu);
    ctx->pc = 0x126628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126624u;
    // 0x126628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D18u, 0x126624u, 0x12662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12662Cu;
label_12662c:
    // 0x12662c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126630: 0xc040464  jal         func_101190
    ctx->pc = 0x126630u;
    SET_GPR_U32(ctx, 31, 0x126638u);
    ctx->pc = 0x126634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126630u;
    // 0x126634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x126630u, 0x126638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126638u;
label_126638:
    // 0x126638: 0x27b00170  addiu       $s0, $sp, 0x170
    ctx->pc = 0x126638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x12663c: 0xc040346  jal         func_100D18
    ctx->pc = 0x12663Cu;
    SET_GPR_U32(ctx, 31, 0x126644u);
    ctx->pc = 0x126640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12663Cu;
    // 0x126640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D18u, 0x12663Cu, 0x126644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126644u;
label_126644:
    // 0x126644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x126644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126648: 0xc040464  jal         func_101190
    ctx->pc = 0x126648u;
    SET_GPR_U32(ctx, 31, 0x126650u);
    ctx->pc = 0x12664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126648u;
    // 0x12664c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x126648u, 0x126650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126650u;
label_126650:
    // 0x126650: 0x97a50090  lhu         $a1, 0x90($sp)
    ctx->pc = 0x126650u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x126654: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x126654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x126658: 0x97a30180  lhu         $v1, 0x180($sp)
    ctx->pc = 0x126658u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x12665c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126660: 0x30a601ff  andi        $a2, $a1, 0x1FF
    ctx->pc = 0x126660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)511);
    // 0x126664: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x126664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x126668: 0x24c60100  addiu       $a2, $a2, 0x100
    ctx->pc = 0x126668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
    // 0x12666c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12666cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x126670: 0x30c601ff  andi        $a2, $a2, 0x1FF
    ctx->pc = 0x126670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)511);
    // 0x126674: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x126674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x126678: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x126678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12667c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x12667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x126680: 0xa7a50090  sh          $a1, 0x90($sp)
    ctx->pc = 0x126680u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x126684: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x126684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x126688: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x126688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12668c: 0xc041578  jal         func_1055E0
    ctx->pc = 0x12668Cu;
    SET_GPR_U32(ctx, 31, 0x126694u);
    ctx->pc = 0x126690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12668Cu;
    // 0x126690: 0xa7a20180  sh          $v0, 0x180($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 384), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x12668Cu, 0x126694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126694u;
label_126694:
    // 0x126694: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x126694u;
    SET_GPR_U32(ctx, 31, 0x12669Cu);
    ctx->pc = 0x126698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126694u;
    // 0x126698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x126694u, 0x12669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12669Cu;
label_12669c:
    // 0x12669c: 0xc040346  jal         func_100D18
    ctx->pc = 0x12669Cu;
    SET_GPR_U32(ctx, 31, 0x1266A4u);
    ctx->pc = 0x1266A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12669Cu;
    // 0x1266a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D18u, 0x12669Cu, 0x1266A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266A4u;
label_1266a4:
    // 0x1266a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1266a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266a8: 0xc040464  jal         func_101190
    ctx->pc = 0x1266A8u;
    SET_GPR_U32(ctx, 31, 0x1266B0u);
    ctx->pc = 0x1266ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266A8u;
    // 0x1266ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x1266A8u, 0x1266B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266B0u;
label_1266b0:
    // 0x1266b0: 0xc040346  jal         func_100D18
    ctx->pc = 0x1266B0u;
    SET_GPR_U32(ctx, 31, 0x1266B8u);
    ctx->pc = 0x1266B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266B0u;
    // 0x1266b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D18u, 0x1266B0u, 0x1266B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266B8u;
label_1266b8:
    // 0x1266b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1266b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266bc: 0xc040464  jal         func_101190
    ctx->pc = 0x1266BCu;
    SET_GPR_U32(ctx, 31, 0x1266C4u);
    ctx->pc = 0x1266C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266BCu;
    // 0x1266c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x1266BCu, 0x1266C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266C4u;
label_1266c4:
    // 0x1266c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1266c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1266c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1266c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1266cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1266ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1266d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1266D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1266D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1266D0u;
        // 0x1266d4: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1266D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1266D8u;
    // 0x1266d8: 0x0  nop
    ctx->pc = 0x1266d8u;
    // NOP
    // 0x1266dc: 0x0  nop
    ctx->pc = 0x1266dcu;
    // NOP
    ctx->pc = 0x1266e0u;
}
