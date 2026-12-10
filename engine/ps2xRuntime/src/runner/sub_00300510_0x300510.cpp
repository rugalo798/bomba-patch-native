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

// Function: sub_00300510
// Address: 0x300510 - 0x300690
void sub_00300510_0x300510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300510_0x300510");
#endif

    switch (ctx->pc) {
        case 0x300548u: goto label_300548;
        case 0x300558u: goto label_300558;
        case 0x300564u: goto label_300564;
        case 0x30056cu: goto label_30056c;
        case 0x300580u: goto label_300580;
        case 0x300588u: goto label_300588;
        case 0x300598u: goto label_300598;
        case 0x3005b8u: goto label_3005b8;
        case 0x3005c8u: goto label_3005c8;
        case 0x3005d8u: goto label_3005d8;
        case 0x3005e8u: goto label_3005e8;
        case 0x3005f8u: goto label_3005f8;
        case 0x30060cu: goto label_30060c;
        case 0x300620u: goto label_300620;
        case 0x300630u: goto label_300630;
        case 0x300640u: goto label_300640;
        case 0x300648u: goto label_300648;
        case 0x300650u: goto label_300650;
        case 0x300668u: goto label_300668;
        case 0x300670u: goto label_300670;
        default: break;
    }

    ctx->pc = 0x300510u;

    // 0x300510: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x300510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x300514: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x300514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x300518: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x300518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30051c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30051cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300520: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x300524: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x300524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x300528: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x300528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30052c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x300530: 0x27a4006f  addiu       $a0, $sp, 0x6F
    ctx->pc = 0x300530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x300534: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x300534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x300538: 0x8cb00050  lw          $s0, 0x50($a1)
    ctx->pc = 0x300538u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x30053c: 0x8cb40044  lw          $s4, 0x44($a1)
    ctx->pc = 0x30053cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x300540: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x300540u;
    SET_GPR_U32(ctx, 31, 0x300548u);
    ctx->pc = 0x300544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300540u;
    // 0x300544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x300540u, 0x300548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300548u;
label_300548:
    // 0x300548: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x300548u;
    {
        const bool branch_taken_0x300548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300548) {
            ctx->pc = 0x30054Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300548u;
            // 0x30054c: 0x93a5006f  lbu         $a1, 0x6F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300648u;
            goto label_300648;
        }
    }
    ctx->pc = 0x300550u;
    // 0x300550: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x300550u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300554: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x300554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_300558:
    // 0x300558: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x300558u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x30055c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x30055Cu;
    SET_GPR_U32(ctx, 31, 0x300564u);
    ctx->pc = 0x300560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30055Cu;
    // 0x300560: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x30055Cu, 0x300564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300564u;
label_300564:
    // 0x300564: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x300564u;
    SET_GPR_U32(ctx, 31, 0x30056Cu);
    ctx->pc = 0x300568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300564u;
    // 0x300568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x300564u, 0x30056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30056Cu;
label_30056c:
    // 0x30056c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30056cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300570: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300574: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x300574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300578: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300578u;
    SET_GPR_U32(ctx, 31, 0x300580u);
    ctx->pc = 0x30057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300578u;
    // 0x30057c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300578u, 0x300580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300580u;
label_300580:
    // 0x300580: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x300580u;
    SET_GPR_U32(ctx, 31, 0x300588u);
    ctx->pc = 0x300584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300580u;
    // 0x300584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x300580u, 0x300588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300588u;
label_300588:
    // 0x300588: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x300588u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30058c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30058cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300590: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x300590u;
    SET_GPR_U32(ctx, 31, 0x300598u);
    ctx->pc = 0x300594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300590u;
    // 0x300594: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x300590u, 0x300598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300598u;
label_300598:
    // 0x300598: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x300598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30059c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30059cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3005a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3005a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3005a4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3005a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3005a8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x3005a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x3005ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3005acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3005b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3005B0u;
    SET_GPR_U32(ctx, 31, 0x3005B8u);
    ctx->pc = 0x3005B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005B0u;
    // 0x3005b4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3005B0u, 0x3005B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005B8u;
label_3005b8:
    // 0x3005b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3005b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3005bc: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x3005bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x3005c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3005C0u;
    SET_GPR_U32(ctx, 31, 0x3005C8u);
    ctx->pc = 0x3005C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005C0u;
    // 0x3005c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3005C0u, 0x3005C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005C8u;
label_3005c8:
    // 0x3005c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3005c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3005cc: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x3005ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x3005d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3005D0u;
    SET_GPR_U32(ctx, 31, 0x3005D8u);
    ctx->pc = 0x3005D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005D0u;
    // 0x3005d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3005D0u, 0x3005D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005D8u;
label_3005d8:
    // 0x3005d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3005d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3005dc: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x3005dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x3005e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3005E0u;
    SET_GPR_U32(ctx, 31, 0x3005E8u);
    ctx->pc = 0x3005E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005E0u;
    // 0x3005e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3005E0u, 0x3005E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005E8u;
label_3005e8:
    // 0x3005e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3005e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3005ec: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x3005ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x3005f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3005F0u;
    SET_GPR_U32(ctx, 31, 0x3005F8u);
    ctx->pc = 0x3005F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005F0u;
    // 0x3005f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3005F0u, 0x3005F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005F8u;
label_3005f8:
    // 0x3005f8: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x3005f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x3005fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3005fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300600: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300600u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300604: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300604u;
    SET_GPR_U32(ctx, 31, 0x30060Cu);
    ctx->pc = 0x300608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300604u;
    // 0x300608: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300604u, 0x30060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30060Cu;
label_30060c:
    // 0x30060c: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x30060cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x300610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300614: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300614u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300618: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300618u;
    SET_GPR_U32(ctx, 31, 0x300620u);
    ctx->pc = 0x30061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300618u;
    // 0x30061c: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300618u, 0x300620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300620u;
label_300620:
    // 0x300620: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x300620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300624: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300628: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300628u;
    SET_GPR_U32(ctx, 31, 0x300630u);
    ctx->pc = 0x30062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300628u;
    // 0x30062c: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300628u, 0x300630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300630u;
label_300630:
    // 0x300630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300634: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x300634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300638u;
    SET_GPR_U32(ctx, 31, 0x300640u);
    ctx->pc = 0x30063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300638u;
    // 0x30063c: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300638u, 0x300640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300640u;
label_300640:
    // 0x300640: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x300640u;
    {
        const bool branch_taken_0x300640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300640u;
        // 0x300644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300640) {
            ctx->pc = 0x300670u;
            goto label_300670;
        }
    }
    ctx->pc = 0x300648u;
label_300648:
    // 0x300648: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300648u;
    SET_GPR_U32(ctx, 31, 0x300650u);
    ctx->pc = 0x30064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300648u;
    // 0x30064c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300648u, 0x300650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300650u;
label_300650:
    // 0x300650: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x300650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x300654: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x300654u;
    {
        const bool branch_taken_0x300654 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x300654) {
            ctx->pc = 0x300658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300654u;
            // 0x300658: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300668u;
            goto label_300668;
        }
    }
    ctx->pc = 0x30065Cu;
    // 0x30065c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x30065cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300660: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x300660u;
    {
        const bool branch_taken_0x300660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300660u;
        // 0x300664: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300660) {
            ctx->pc = 0x300558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_300558;
        }
    }
    ctx->pc = 0x300668u;
label_300668:
    // 0x300668: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x300668u;
    {
        const bool branch_taken_0x300668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300668u;
        // 0x30066c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300668) {
            ctx->pc = 0x300558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_300558;
        }
    }
    ctx->pc = 0x300670u;
label_300670:
    // 0x300670: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x300670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x300674: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x300674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x300678: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x300678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30067c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30067cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x300688: 0x3e00008  jr          $ra
    ctx->pc = 0x300688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300688u;
        // 0x30068c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300690u;
}
