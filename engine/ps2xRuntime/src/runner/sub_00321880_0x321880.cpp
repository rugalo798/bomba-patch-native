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

// Function: sub_00321880
// Address: 0x321880 - 0x321b30
void sub_00321880_0x321880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321880_0x321880");
#endif

    switch (ctx->pc) {
        case 0x3218bcu: goto label_3218bc;
        case 0x3218ccu: goto label_3218cc;
        case 0x3218dcu: goto label_3218dc;
        case 0x32190cu: goto label_32190c;
        case 0x321914u: goto label_321914;
        case 0x321924u: goto label_321924;
        case 0x321930u: goto label_321930;
        case 0x321944u: goto label_321944;
        case 0x321948u: goto label_321948;
        case 0x321968u: goto label_321968;
        case 0x321974u: goto label_321974;
        case 0x32197cu: goto label_32197c;
        case 0x321990u: goto label_321990;
        case 0x321998u: goto label_321998;
        case 0x3219a8u: goto label_3219a8;
        case 0x3219b0u: goto label_3219b0;
        case 0x3219c4u: goto label_3219c4;
        case 0x3219ccu: goto label_3219cc;
        case 0x3219f0u: goto label_3219f0;
        case 0x321a0cu: goto label_321a0c;
        case 0x321a34u: goto label_321a34;
        case 0x321a44u: goto label_321a44;
        case 0x321a50u: goto label_321a50;
        case 0x321a5cu: goto label_321a5c;
        case 0x321a68u: goto label_321a68;
        case 0x321a74u: goto label_321a74;
        case 0x321a84u: goto label_321a84;
        case 0x321a8cu: goto label_321a8c;
        case 0x321a94u: goto label_321a94;
        case 0x321a9cu: goto label_321a9c;
        case 0x321ab8u: goto label_321ab8;
        case 0x321ad4u: goto label_321ad4;
        case 0x321ae4u: goto label_321ae4;
        case 0x321b00u: goto label_321b00;
        default: break;
    }

    ctx->pc = 0x321880u;

    // 0x321880: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x321880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x321884: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x321884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x321888: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x321888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x32188c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x32188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x321890: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x321890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x321894: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x321894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x321898: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x321898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32189c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3218a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3218a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3218a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3218a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3218a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3218a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3218ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3218acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3218b0: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x3218b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3218b4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3218B4u;
    SET_GPR_U32(ctx, 31, 0x3218BCu);
    ctx->pc = 0x3218B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3218B4u;
    // 0x3218b8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3218B4u, 0x3218BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3218BCu;
label_3218bc:
    // 0x3218bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3218bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3218c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3218c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3218c4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3218C4u;
    SET_GPR_U32(ctx, 31, 0x3218CCu);
    ctx->pc = 0x3218C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3218C4u;
    // 0x3218c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3218C4u, 0x3218CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3218CCu;
label_3218cc:
    // 0x3218cc: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x3218ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3218d0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x3218d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3218d4: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x3218D4u;
    SET_GPR_U32(ctx, 31, 0x3218DCu);
    ctx->pc = 0x3218D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3218D4u;
    // 0x3218d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x3218D4u, 0x3218DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3218DCu;
label_3218dc:
    // 0x3218dc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3218dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3218e0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x3218e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x3218e4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x3218e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3218e8: 0x325700ff  andi        $s7, $s2, 0xFF
    ctx->pc = 0x3218e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3218ec: 0x3ac3005a  xori        $v1, $s6, 0x5A
    ctx->pc = 0x3218ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)90);
    // 0x3218f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3218f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3218f4: 0x2c750001  sltiu       $s5, $v1, 0x1
    ctx->pc = 0x3218f4u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3218f8: 0x240501a0  addiu       $a1, $zero, 0x1A0
    ctx->pc = 0x3218f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x3218fc: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x3218fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x321900: 0x2e2f026  xor         $fp, $s7, $v0
    ctx->pc = 0x321900u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x321904: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321904u;
    SET_GPR_U32(ctx, 31, 0x32190Cu);
    ctx->pc = 0x321908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321904u;
    // 0x321908: 0x2fde0001  sltiu       $fp, $fp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321904u, 0x32190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32190Cu;
label_32190c:
    // 0x32190c: 0xc0bcbe4  jal         func_2F2F90
    ctx->pc = 0x32190Cu;
    SET_GPR_U32(ctx, 31, 0x321914u);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x32190Cu, 0x321914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321914u;
label_321914:
    // 0x321914: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x321914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x321918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32191c: 0xc0be0c8  jal         func_2F8320
    ctx->pc = 0x32191Cu;
    SET_GPR_U32(ctx, 31, 0x321924u);
    ctx->pc = 0x321920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32191Cu;
    // 0x321920: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8320u, 0x32191Cu, 0x321924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321924u;
label_321924:
    // 0x321924: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x321924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321928: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321928u;
    SET_GPR_U32(ctx, 31, 0x321930u);
    ctx->pc = 0x32192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321928u;
    // 0x32192c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321928u, 0x321930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321930u;
label_321930:
    // 0x321930: 0x8e830044  lw          $v1, 0x44($s4)
    ctx->pc = 0x321930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x321934: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x321934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x321938: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x321938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32193c: 0x54620055  bnel        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x32193Cu;
    {
        const bool branch_taken_0x32193c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32193c) {
            ctx->pc = 0x321940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32193Cu;
            // 0x321940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x321A94u;
            goto label_321a94;
        }
    }
    ctx->pc = 0x321944u;
label_321944:
    // 0x321944: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x321944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_321948:
    // 0x321948: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x321948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x32194c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321950: 0x90421911  lbu         $v0, 0x1911($v0)
    ctx->pc = 0x321950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571911u));
    // 0x321954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x321954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321958: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x321958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32195c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32195cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321960: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321960u;
    SET_GPR_U32(ctx, 31, 0x321968u);
    ctx->pc = 0x321964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321960u;
    // 0x321964: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321960u, 0x321968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321968u;
label_321968:
    // 0x321968: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32196c: 0xc0c80a4  jal         func_320290
    ctx->pc = 0x32196Cu;
    SET_GPR_U32(ctx, 31, 0x321974u);
    ctx->pc = 0x321970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32196Cu;
    // 0x321970: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320290u, 0x32196Cu, 0x321974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321974u;
label_321974:
    // 0x321974: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x321974u;
    SET_GPR_U32(ctx, 31, 0x32197Cu);
    ctx->pc = 0x321978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321974u;
    // 0x321978: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x321974u, 0x32197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32197Cu;
label_32197c:
    // 0x32197c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32197cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x321980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321984: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x321984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321988: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321988u;
    SET_GPR_U32(ctx, 31, 0x321990u);
    ctx->pc = 0x32198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321988u;
    // 0x32198c: 0x24050091  addiu       $a1, $zero, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321988u, 0x321990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321990u;
label_321990:
    // 0x321990: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x321990u;
    SET_GPR_U32(ctx, 31, 0x321998u);
    ctx->pc = 0x321994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321990u;
    // 0x321994: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x321990u, 0x321998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321998u;
label_321998:
    // 0x321998: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x321998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32199c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3219a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3219A0u;
    SET_GPR_U32(ctx, 31, 0x3219A8u);
    ctx->pc = 0x3219A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3219A0u;
    // 0x3219a4: 0x24050092  addiu       $a1, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3219A0u, 0x3219A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3219A8u;
label_3219a8:
    // 0x3219a8: 0xc0c9248  jal         func_324920
    ctx->pc = 0x3219A8u;
    SET_GPR_U32(ctx, 31, 0x3219B0u);
    ctx->pc = 0x3219ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3219A8u;
    // 0x3219ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x3219A8u, 0x3219B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3219B0u;
label_3219b0:
    // 0x3219b0: 0x2a21024  and         $v0, $s5, $v0
    ctx->pc = 0x3219b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x3219b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3219b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3219b8: 0x3c23024  and         $a2, $fp, $v0
    ctx->pc = 0x3219b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x3219bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3219BCu;
    SET_GPR_U32(ctx, 31, 0x3219C4u);
    ctx->pc = 0x3219C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3219BCu;
    // 0x3219c0: 0x24050093  addiu       $a1, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3219BCu, 0x3219C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3219C4u;
label_3219c4:
    // 0x3219c4: 0xc0c5cc0  jal         func_317300
    ctx->pc = 0x3219C4u;
    SET_GPR_U32(ctx, 31, 0x3219CCu);
    ctx->pc = 0x3219C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3219C4u;
    // 0x3219c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317300u, 0x3219C4u, 0x3219CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3219CCu;
label_3219cc:
    // 0x3219cc: 0x2a21824  and         $v1, $s5, $v0
    ctx->pc = 0x3219ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x3219d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3219d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3219d4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x3219d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3219d8: 0x24050094  addiu       $a1, $zero, 0x94
    ctx->pc = 0x3219d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3219dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3219dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3219e0: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x3219e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x3219e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3219e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3219e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3219E8u;
    SET_GPR_U32(ctx, 31, 0x3219F0u);
    ctx->pc = 0x3219ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3219E8u;
    // 0x3219ec: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3219E8u, 0x3219F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3219F0u;
label_3219f0:
    // 0x3219f0: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x3219f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x3219f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3219f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3219f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3219f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3219fc: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x3219fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x321a00: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x321a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x321a04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321A04u;
    SET_GPR_U32(ctx, 31, 0x321A0Cu);
    ctx->pc = 0x321A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A04u;
    // 0x321a08: 0x2a23024  and         $a2, $s5, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321A04u, 0x321A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A0Cu;
label_321a0c:
    // 0x321a0c: 0x2ac6002d  slti        $a2, $s6, 0x2D
    ctx->pc = 0x321a0cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x321a10: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x321A10u;
    {
        const bool branch_taken_0x321a10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321a10) {
            ctx->pc = 0x321A20u;
            goto label_321a20;
        }
    }
    ctx->pc = 0x321A18u;
    // 0x321a18: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x321a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x321a1c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x321a1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_321a20:
    // 0x321a20: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x321A20u;
    {
        const bool branch_taken_0x321a20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321a20) {
            ctx->pc = 0x321A38u;
            goto label_321a38;
        }
    }
    ctx->pc = 0x321A28u;
    // 0x321a28: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x321a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x321a2c: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x321A2Cu;
    SET_GPR_U32(ctx, 31, 0x321A34u);
    ctx->pc = 0x321A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A2Cu;
    // 0x321a30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x321A2Cu, 0x321A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A34u;
label_321a34:
    // 0x321a34: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x321a34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_321a38:
    // 0x321a38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321A3Cu;
    SET_GPR_U32(ctx, 31, 0x321A44u);
    ctx->pc = 0x321A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A3Cu;
    // 0x321a40: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321A3Cu, 0x321A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A44u;
label_321a44:
    // 0x321a44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a48: 0xc0c7e6c  jal         func_31F9B0
    ctx->pc = 0x321A48u;
    SET_GPR_U32(ctx, 31, 0x321A50u);
    ctx->pc = 0x321A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A48u;
    // 0x321a4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F9B0u, 0x321A48u, 0x321A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A50u;
label_321a50:
    // 0x321a50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a54: 0xc0c7df0  jal         func_31F7C0
    ctx->pc = 0x321A54u;
    SET_GPR_U32(ctx, 31, 0x321A5Cu);
    ctx->pc = 0x321A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A54u;
    // 0x321a58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F7C0u, 0x321A54u, 0x321A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A5Cu;
label_321a5c:
    // 0x321a5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a60: 0xc0c7d54  jal         func_31F550
    ctx->pc = 0x321A60u;
    SET_GPR_U32(ctx, 31, 0x321A68u);
    ctx->pc = 0x321A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A60u;
    // 0x321a64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F550u, 0x321A60u, 0x321A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A68u;
label_321a68:
    // 0x321a68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a6c: 0xc0c7ae8  jal         func_31EBA0
    ctx->pc = 0x321A6Cu;
    SET_GPR_U32(ctx, 31, 0x321A74u);
    ctx->pc = 0x321A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A6Cu;
    // 0x321a70: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EBA0u, 0x321A6Cu, 0x321A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A74u;
label_321a74:
    // 0x321a74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x321a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321a78: 0x24040067  addiu       $a0, $zero, 0x67
    ctx->pc = 0x321a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x321a7c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x321A7Cu;
    SET_GPR_U32(ctx, 31, 0x321A84u);
    ctx->pc = 0x321A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A7Cu;
    // 0x321a80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x321A7Cu, 0x321A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A84u;
label_321a84:
    // 0x321a84: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x321A84u;
    SET_GPR_U32(ctx, 31, 0x321A8Cu);
    ctx->pc = 0x321A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321A84u;
    // 0x321a88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x321A84u, 0x321A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A8Cu;
label_321a8c:
    // 0x321a8c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x321A8Cu;
    {
        const bool branch_taken_0x321a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321A8Cu;
        // 0x321a90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321a8c) {
            ctx->pc = 0x321B00u;
            goto label_321b00;
        }
    }
    ctx->pc = 0x321A94u;
label_321a94:
    // 0x321a94: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x321A94u;
    SET_GPR_U32(ctx, 31, 0x321A9Cu);
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x321A94u, 0x321A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321A9Cu;
label_321a9c:
    // 0x321a9c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x321a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x321aa0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x321aa0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x321aa4: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x321aa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x321aa8: 0x1020ffa6  beqz        $at, . + 4 + (-0x5A << 2)
    ctx->pc = 0x321AA8u;
    {
        const bool branch_taken_0x321aa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x321aa8) {
            ctx->pc = 0x321944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321944;
        }
    }
    ctx->pc = 0x321AB0u;
    // 0x321ab0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x321AB0u;
    SET_GPR_U32(ctx, 31, 0x321AB8u);
    ctx->pc = 0x321AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321AB0u;
    // 0x321ab4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x321AB0u, 0x321AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321AB8u;
label_321ab8:
    // 0x321ab8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x321ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x321abc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x321abcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x321ac0: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x321ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x321ac4: 0x1020ff9f  beqz        $at, . + 4 + (-0x61 << 2)
    ctx->pc = 0x321AC4u;
    {
        const bool branch_taken_0x321ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x321ac4) {
            ctx->pc = 0x321944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321944;
        }
    }
    ctx->pc = 0x321ACCu;
    // 0x321acc: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x321ACCu;
    SET_GPR_U32(ctx, 31, 0x321AD4u);
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x321ACCu, 0x321AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321AD4u;
label_321ad4:
    // 0x321ad4: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x321AD4u;
    {
        const bool branch_taken_0x321ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x321ad4) {
            ctx->pc = 0x321944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321944;
        }
    }
    ctx->pc = 0x321ADCu;
    // 0x321adc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x321ADCu;
    SET_GPR_U32(ctx, 31, 0x321AE4u);
    ctx->pc = 0x321AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321ADCu;
    // 0x321ae0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x321ADCu, 0x321AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321AE4u;
label_321ae4:
    // 0x321ae4: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x321AE4u;
    {
        const bool branch_taken_0x321ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x321ae4) {
            ctx->pc = 0x321944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321944;
        }
    }
    ctx->pc = 0x321AECu;
    // 0x321aec: 0x8f82a180  lw          $v0, -0x5E80($gp)
    ctx->pc = 0x321aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943104)));
    // 0x321af0: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x321AF0u;
    {
        const bool branch_taken_0x321af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x321af0) {
            ctx->pc = 0x321944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321944;
        }
    }
    ctx->pc = 0x321AF8u;
    // 0x321af8: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x321AF8u;
    {
        const bool branch_taken_0x321af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321AF8u;
        // 0x321afc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321af8) {
            ctx->pc = 0x321948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321948;
        }
    }
    ctx->pc = 0x321B00u;
label_321b00:
    // 0x321b00: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x321b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x321b04: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x321b04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x321b08: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x321b08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x321b0c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x321b0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x321b10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x321b10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x321b14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x321b14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x321b18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x321b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x321b1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x321b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x321b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x321b24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x321b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x321b28: 0x3e00008  jr          $ra
    ctx->pc = 0x321B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x321B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321B28u;
        // 0x321b2c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321B30u;
}
