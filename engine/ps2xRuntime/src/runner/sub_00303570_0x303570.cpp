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

// Function: sub_00303570
// Address: 0x303570 - 0x3038f0
void sub_00303570_0x303570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303570_0x303570");
#endif

    switch (ctx->pc) {
        case 0x3035b4u: goto label_3035b4;
        case 0x3035bcu: goto label_3035bc;
        case 0x3035c8u: goto label_3035c8;
        case 0x3035d4u: goto label_3035d4;
        case 0x3035e8u: goto label_3035e8;
        case 0x3035f8u: goto label_3035f8;
        case 0x303600u: goto label_303600;
        case 0x303614u: goto label_303614;
        case 0x303624u: goto label_303624;
        case 0x303648u: goto label_303648;
        case 0x303654u: goto label_303654;
        case 0x30365cu: goto label_30365c;
        case 0x30366cu: goto label_30366c;
        case 0x303690u: goto label_303690;
        case 0x303698u: goto label_303698;
        case 0x3036b0u: goto label_3036b0;
        case 0x3036c4u: goto label_3036c4;
        case 0x303714u: goto label_303714;
        case 0x303760u: goto label_303760;
        case 0x303780u: goto label_303780;
        case 0x3037b8u: goto label_3037b8;
        case 0x3037f4u: goto label_3037f4;
        case 0x3037fcu: goto label_3037fc;
        case 0x30380cu: goto label_30380c;
        case 0x30381cu: goto label_30381c;
        case 0x303830u: goto label_303830;
        case 0x303860u: goto label_303860;
        case 0x303870u: goto label_303870;
        case 0x303880u: goto label_303880;
        case 0x303888u: goto label_303888;
        case 0x303890u: goto label_303890;
        case 0x3038a8u: goto label_3038a8;
        case 0x3038b0u: goto label_3038b0;
        case 0x3038b8u: goto label_3038b8;
        default: break;
    }

    ctx->pc = 0x303570u;

    // 0x303570: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x303570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x303574: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x303574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x303578: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x303578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30357c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x303580: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x303580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x303584: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x303584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x303588: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x303588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30358c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x303590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x303590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x303594: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x303594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x303598: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x303598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30359c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30359cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3035a0: 0x8c930044  lw          $s3, 0x44($a0)
    ctx->pc = 0x3035a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3035a4: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x3035a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3035a8: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x3035a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x3035ac: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x3035ACu;
    SET_GPR_U32(ctx, 31, 0x3035B4u);
    ctx->pc = 0x3035B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035ACu;
    // 0x3035b0: 0x27a400ef  addiu       $a0, $sp, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x3035ACu, 0x3035B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035B4u;
label_3035b4:
    // 0x3035b4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3035B4u;
    SET_GPR_U32(ctx, 31, 0x3035BCu);
    ctx->pc = 0x3035B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035B4u;
    // 0x3035b8: 0x93a400ef  lbu         $a0, 0xEF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 239)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3035B4u, 0x3035BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035BCu;
label_3035bc:
    // 0x3035bc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x3035bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3035c0: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x3035C0u;
    SET_GPR_U32(ctx, 31, 0x3035C8u);
    ctx->pc = 0x3035C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035C0u;
    // 0x3035c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x3035C0u, 0x3035C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035C8u;
label_3035c8:
    // 0x3035c8: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x3035c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x3035cc: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x3035CCu;
    SET_GPR_U32(ctx, 31, 0x3035D4u);
    ctx->pc = 0x3035D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035CCu;
    // 0x3035d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x3035CCu, 0x3035D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035D4u;
label_3035d4:
    // 0x3035d4: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x3035d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x3035d8: 0x27a400ee  addiu       $a0, $sp, 0xEE
    ctx->pc = 0x3035d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x3035dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3035dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3035e0: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3035E0u;
    SET_GPR_U32(ctx, 31, 0x3035E8u);
    ctx->pc = 0x3035E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035E0u;
    // 0x3035e4: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3035E0u, 0x3035E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035E8u;
label_3035e8:
    // 0x3035e8: 0x325400ff  andi        $s4, $s2, 0xFF
    ctx->pc = 0x3035e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3035ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3035ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3035f0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3035F0u;
    SET_GPR_U32(ctx, 31, 0x3035F8u);
    ctx->pc = 0x3035F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035F0u;
    // 0x3035f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3035F0u, 0x3035F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3035F8u;
label_3035f8:
    // 0x3035f8: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3035F8u;
    SET_GPR_U32(ctx, 31, 0x303600u);
    ctx->pc = 0x3035FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3035F8u;
    // 0x3035fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3035F8u, 0x303600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303600u;
label_303600:
    // 0x303600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303604: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x303604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x303608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x303608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30360c: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x30360Cu;
    SET_GPR_U32(ctx, 31, 0x303614u);
    ctx->pc = 0x303610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30360Cu;
    // 0x303610: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x30360Cu, 0x303614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303614u;
label_303614:
    // 0x303614: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x303614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303618: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x303618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x30361c: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x30361Cu;
    SET_GPR_U32(ctx, 31, 0x303624u);
    ctx->pc = 0x303620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30361Cu;
    // 0x303620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x30361Cu, 0x303624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303624u;
label_303624:
    // 0x303624: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x303624u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303628: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x303628u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30362c: 0x27b400c0  addiu       $s4, $sp, 0xC0
    ctx->pc = 0x30362cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x303630: 0x2a0f026  xor         $fp, $s5, $zero
    ctx->pc = 0x303630u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 21) ^ GPR_U64(ctx, 0));
    // 0x303634: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303638: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x303638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x30363c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x30363cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x303640: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x303640u;
    SET_GPR_U32(ctx, 31, 0x303648u);
    ctx->pc = 0x303644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303640u;
    // 0x303644: 0x2fde0001  sltiu       $fp, $fp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x303640u, 0x303648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303648u;
label_303648:
    // 0x303648: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30364c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x30364Cu;
    SET_GPR_U32(ctx, 31, 0x303654u);
    ctx->pc = 0x303650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30364Cu;
    // 0x303650: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x30364Cu, 0x303654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303654u;
label_303654:
    // 0x303654: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x303654u;
    SET_GPR_U32(ctx, 31, 0x30365Cu);
    ctx->pc = 0x303658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303654u;
    // 0x303658: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x303654u, 0x30365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30365Cu;
label_30365c:
    // 0x30365c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30365cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303660: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303664: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303664u;
    SET_GPR_U32(ctx, 31, 0x30366Cu);
    ctx->pc = 0x303668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303664u;
    // 0x303668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303664u, 0x30366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30366Cu;
label_30366c:
    // 0x30366c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x30366cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303670: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x303674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x303678: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30367c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x30367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x303680: 0x8c5600d8  lw          $s6, 0xD8($v0)
    ctx->pc = 0x303680u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x303684: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x303684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x303688: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303688u;
    SET_GPR_U32(ctx, 31, 0x303690u);
    ctx->pc = 0x30368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303688u;
    // 0x30368c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303688u, 0x303690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303690u;
label_303690:
    // 0x303690: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x303690u;
    SET_GPR_U32(ctx, 31, 0x303698u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x303690u, 0x303698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303698u;
label_303698:
    // 0x303698: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x303698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30369c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30369cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3036a0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3036A0u;
    {
        const bool branch_taken_0x3036a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3036a0) {
            ctx->pc = 0x3036B8u;
            goto label_3036b8;
        }
    }
    ctx->pc = 0x3036A8u;
    // 0x3036a8: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x3036A8u;
    SET_GPR_U32(ctx, 31, 0x3036B0u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x3036A8u, 0x3036B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3036B0u;
label_3036b0:
    // 0x3036b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3036b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3036b4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3036b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3036b8:
    // 0x3036b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3036b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3036bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3036BCu;
    SET_GPR_U32(ctx, 31, 0x3036C4u);
    ctx->pc = 0x3036C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3036BCu;
    // 0x3036c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3036BCu, 0x3036C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3036C4u;
label_3036c4:
    // 0x3036c4: 0x93a300ee  lbu         $v1, 0xEE($sp)
    ctx->pc = 0x3036c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x3036c8: 0x3aa20001  xori        $v0, $s5, 0x1
    ctx->pc = 0x3036c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x3036cc: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x3036ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3036d0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3036d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3036d4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3036D4u;
    {
        const bool branch_taken_0x3036d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3036d4) {
            ctx->pc = 0x3036F4u;
            goto label_3036f4;
        }
    }
    ctx->pc = 0x3036DCu;
    // 0x3036dc: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x3036dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x3036e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3036e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3036e4: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3036E4u;
    {
        const bool branch_taken_0x3036e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3036e4) {
            ctx->pc = 0x3036F4u;
            goto label_3036f4;
        }
    }
    ctx->pc = 0x3036ECu;
    // 0x3036ec: 0x3a22000f  xori        $v0, $s1, 0xF
    ctx->pc = 0x3036ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)15);
    // 0x3036f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3036f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3036f4:
    // 0x3036f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3036F4u;
    {
        const bool branch_taken_0x3036f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3036f4) {
            ctx->pc = 0x303708u;
            goto label_303708;
        }
    }
    ctx->pc = 0x3036FCu;
    // 0x3036fc: 0x9382a150  lbu         $v0, -0x5EB0($gp)
    ctx->pc = 0x3036fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943056)));
    // 0x303700: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x303700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303704: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303704u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303708:
    // 0x303708: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30370c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30370Cu;
    SET_GPR_U32(ctx, 31, 0x303714u);
    ctx->pc = 0x303710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30370Cu;
    // 0x303710: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30370Cu, 0x303714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303714u;
label_303714:
    // 0x303714: 0x93a200ee  lbu         $v0, 0xEE($sp)
    ctx->pc = 0x303714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x303718: 0x553026  xor         $a2, $v0, $s5
    ctx->pc = 0x303718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
    // 0x30371c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x30371cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303720: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x303720u;
    {
        const bool branch_taken_0x303720 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303720) {
            ctx->pc = 0x303740u;
            goto label_303740;
        }
    }
    ctx->pc = 0x303728u;
    // 0x303728: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x303728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x30372c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30372cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303730: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x303730u;
    {
        const bool branch_taken_0x303730 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x303730) {
            ctx->pc = 0x303740u;
            goto label_303740;
        }
    }
    ctx->pc = 0x303738u;
    // 0x303738: 0x3a22000b  xori        $v0, $s1, 0xB
    ctx->pc = 0x303738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)11);
    // 0x30373c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30373cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303740:
    // 0x303740: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x303740u;
    {
        const bool branch_taken_0x303740 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303740) {
            ctx->pc = 0x303754u;
            goto label_303754;
        }
    }
    ctx->pc = 0x303748u;
    // 0x303748: 0x9382a151  lbu         $v0, -0x5EAF($gp)
    ctx->pc = 0x303748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943057)));
    // 0x30374c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30374cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303750: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303750u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303754:
    // 0x303754: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303758: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303758u;
    SET_GPR_U32(ctx, 31, 0x303760u);
    ctx->pc = 0x30375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303758u;
    // 0x30375c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303758u, 0x303760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303760u;
label_303760:
    // 0x303760: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x303760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x303764: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x303764u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x303768: 0x1010  mfhi        $v0
    ctx->pc = 0x303768u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x30376c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30376cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303770: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x303770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x303774: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x303774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x303778: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303778u;
    SET_GPR_U32(ctx, 31, 0x303780u);
    ctx->pc = 0x30377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303778u;
    // 0x30377c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303778u, 0x303780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303780u;
label_303780:
    // 0x303780: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x303780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x303784: 0x3d79024  and         $s2, $fp, $s7
    ctx->pc = 0x303784u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) & GPR_U64(ctx, 23));
    // 0x303788: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x303788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x30378c: 0x500018  mult        $zero, $v0, $s0
    ctx->pc = 0x30378cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x303790: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x303790u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x303794: 0x0  nop
    ctx->pc = 0x303794u;
    // NOP
    // 0x303798: 0x1010  mfhi        $v0
    ctx->pc = 0x303798u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x30379c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037a0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3037a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3037a4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x3037a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x3037a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3037a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3037ac: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x3037acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x3037b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3037B0u;
    SET_GPR_U32(ctx, 31, 0x3037B8u);
    ctx->pc = 0x3037B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3037B0u;
    // 0x3037b4: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3037B0u, 0x3037B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3037B8u;
label_3037b8:
    // 0x3037b8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x3037b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x3037bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3037bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3037c0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x3037c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3037c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3037c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3037c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x3037C8u;
    {
        const bool branch_taken_0x3037c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3037CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3037C8u;
        // 0x3037cc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3037c8) {
            ctx->pc = 0x3037D4u;
            goto label_3037d4;
        }
    }
    ctx->pc = 0x3037D0u;
    // 0x3037d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3037d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3037d4:
    // 0x3037d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3037d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3037d8: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x3037d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x3037dc: 0x904215c4  lbu         $v0, 0x15C4($v0)
    ctx->pc = 0x3037dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5572)));
    // 0x3037e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3037e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3037e4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3037e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3037e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3037e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3037ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3037ECu;
    SET_GPR_U32(ctx, 31, 0x3037F4u);
    ctx->pc = 0x3037F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3037ECu;
    // 0x3037f0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3037ECu, 0x3037F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3037F4u;
label_3037f4:
    // 0x3037f4: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x3037F4u;
    SET_GPR_U32(ctx, 31, 0x3037FCu);
    ctx->pc = 0x3037F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3037F4u;
    // 0x3037f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x3037F4u, 0x3037FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3037FCu;
label_3037fc:
    // 0x3037fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3037fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303800: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303804: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303804u;
    SET_GPR_U32(ctx, 31, 0x30380Cu);
    ctx->pc = 0x303808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303804u;
    // 0x303808: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303804u, 0x30380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30380Cu;
label_30380c:
    // 0x30380c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x30380cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x303810: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x303810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x303814: 0xc0c9160  jal         func_324580
    ctx->pc = 0x303814u;
    SET_GPR_U32(ctx, 31, 0x30381Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x303814u, 0x30381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30381Cu;
label_30381c:
    // 0x30381c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x30381cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x303820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303824: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x303824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x303828: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303828u;
    SET_GPR_U32(ctx, 31, 0x303830u);
    ctx->pc = 0x30382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303828u;
    // 0x30382c: 0x62302a  slt         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303828u, 0x303830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303830u;
label_303830:
    // 0x303830: 0x2a020059  slti        $v0, $s0, 0x59
    ctx->pc = 0x303830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x303834: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x303838: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x303838u;
    {
        const bool branch_taken_0x303838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303838) {
            ctx->pc = 0x303848u;
            goto label_303848;
        }
    }
    ctx->pc = 0x303840u;
    // 0x303840: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x303840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x303844: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303848:
    // 0x303848: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x303848u;
    {
        const bool branch_taken_0x303848 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303848) {
            ctx->pc = 0x303854u;
            goto label_303854;
        }
    }
    ctx->pc = 0x303850u;
    // 0x303850: 0x2a26000e  slti        $a2, $s1, 0xE
    ctx->pc = 0x303850u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
label_303854:
    // 0x303854: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303858u;
    SET_GPR_U32(ctx, 31, 0x303860u);
    ctx->pc = 0x30385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303858u;
    // 0x30385c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303858u, 0x303860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303860u;
label_303860:
    // 0x303860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x303860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303864: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x303864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x303868: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x303868u;
    SET_GPR_U32(ctx, 31, 0x303870u);
    ctx->pc = 0x30386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303868u;
    // 0x30386c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x303868u, 0x303870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303870u;
label_303870:
    // 0x303870: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x303870u;
    {
        const bool branch_taken_0x303870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303870) {
            ctx->pc = 0x3038A0u;
            goto label_3038a0;
        }
    }
    ctx->pc = 0x303878u;
    // 0x303878: 0xc0c5c1c  jal         func_317070
    ctx->pc = 0x303878u;
    SET_GPR_U32(ctx, 31, 0x303880u);
    ctx->pc = 0x30387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303878u;
    // 0x30387c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317070u, 0x303878u, 0x303880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303880u;
label_303880:
    // 0x303880: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x303880u;
    {
        const bool branch_taken_0x303880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303880) {
            ctx->pc = 0x303884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303880u;
            // 0x303884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3038B0u;
            goto label_3038b0;
        }
    }
    ctx->pc = 0x303888u;
label_303888:
    // 0x303888: 0xc0c5c1c  jal         func_317070
    ctx->pc = 0x303888u;
    SET_GPR_U32(ctx, 31, 0x303890u);
    ctx->pc = 0x30388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303888u;
    // 0x30388c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317070u, 0x303888u, 0x303890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303890u;
label_303890:
    // 0x303890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x303890u;
    {
        const bool branch_taken_0x303890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303890) {
            ctx->pc = 0x3038A0u;
            goto label_3038a0;
        }
    }
    ctx->pc = 0x303898u;
    // 0x303898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30389c: 0xa382a151  sb          $v0, -0x5EAF($gp)
    ctx->pc = 0x30389cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943057), (uint8_t)GPR_U32(ctx, 2));
label_3038a0:
    // 0x3038a0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3038A0u;
    SET_GPR_U32(ctx, 31, 0x3038A8u);
    ctx->pc = 0x3038A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3038A0u;
    // 0x3038a4: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3038A0u, 0x3038A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3038A8u;
label_3038a8:
    // 0x3038a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3038A8u;
    {
        const bool branch_taken_0x3038a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3038ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038A8u;
        // 0x3038ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3038a8) {
            ctx->pc = 0x3038B8u;
            goto label_3038b8;
        }
    }
    ctx->pc = 0x3038B0u;
label_3038b0:
    // 0x3038b0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3038B0u;
    {
        const bool branch_taken_0x3038b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3038B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038B0u;
        // 0x3038b4: 0xa382a150  sb          $v0, -0x5EB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943056), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3038b0) {
            ctx->pc = 0x303888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_303888;
        }
    }
    ctx->pc = 0x3038B8u;
label_3038b8:
    // 0x3038b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3038b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3038bc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3038bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3038c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3038c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3038c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3038c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3038c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3038c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3038cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3038ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3038d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3038d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3038d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3038d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3038d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3038d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3038dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3038dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3038e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3038E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3038E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3038E0u;
        // 0x3038e4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3038E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3038E8u;
    // 0x3038e8: 0x0  nop
    ctx->pc = 0x3038e8u;
    // NOP
    // 0x3038ec: 0x0  nop
    ctx->pc = 0x3038ecu;
    // NOP
    ctx->pc = 0x3038f0u;
}
