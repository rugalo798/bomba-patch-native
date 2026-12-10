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

// Function: sub_00322440
// Address: 0x322440 - 0x3227a0
void sub_00322440_0x322440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00322440_0x322440");
#endif

    switch (ctx->pc) {
        case 0x322480u: goto label_322480;
        case 0x32248cu: goto label_32248c;
        case 0x3224a8u: goto label_3224a8;
        case 0x3224b0u: goto label_3224b0;
        case 0x3224c0u: goto label_3224c0;
        case 0x3224d0u: goto label_3224d0;
        case 0x322514u: goto label_322514;
        case 0x322524u: goto label_322524;
        case 0x322568u: goto label_322568;
        case 0x322580u: goto label_322580;
        case 0x32258cu: goto label_32258c;
        case 0x32259cu: goto label_32259c;
        case 0x3225acu: goto label_3225ac;
        case 0x3225bcu: goto label_3225bc;
        case 0x3225ccu: goto label_3225cc;
        case 0x3225dcu: goto label_3225dc;
        case 0x3225ecu: goto label_3225ec;
        case 0x322614u: goto label_322614;
        case 0x322624u: goto label_322624;
        case 0x322630u: goto label_322630;
        case 0x322640u: goto label_322640;
        case 0x32264cu: goto label_32264c;
        case 0x32265cu: goto label_32265c;
        case 0x322668u: goto label_322668;
        case 0x322678u: goto label_322678;
        case 0x322684u: goto label_322684;
        case 0x322694u: goto label_322694;
        case 0x3226a4u: goto label_3226a4;
        case 0x3226b0u: goto label_3226b0;
        case 0x3226c4u: goto label_3226c4;
        case 0x3226d4u: goto label_3226d4;
        case 0x3226e4u: goto label_3226e4;
        case 0x3226f4u: goto label_3226f4;
        case 0x322708u: goto label_322708;
        case 0x322718u: goto label_322718;
        case 0x322730u: goto label_322730;
        case 0x32274cu: goto label_32274c;
        case 0x32275cu: goto label_32275c;
        case 0x32276cu: goto label_32276c;
        default: break;
    }

    ctx->pc = 0x322440u;

    // 0x322440: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x322440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x322444: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x322444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x322448: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x322448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32244c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x322450: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x322450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x322454: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x322454u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322458: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x322458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32245c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32245cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x322460: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x322460u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322464: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x322464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x322468: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x322468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32246c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x322470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x322470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x322474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x322474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x322478: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x322478u;
    SET_GPR_U32(ctx, 31, 0x322480u);
    ctx->pc = 0x32247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322478u;
    // 0x32247c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x322478u, 0x322480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322480u;
label_322480:
    // 0x322480: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x322480u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322484: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x322484u;
    SET_GPR_U32(ctx, 31, 0x32248Cu);
    ctx->pc = 0x322488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322484u;
    // 0x322488: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x322484u, 0x32248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32248Cu;
label_32248c:
    // 0x32248c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x32248cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322490: 0x8e120048  lw          $s2, 0x48($s0)
    ctx->pc = 0x322490u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x322494: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x322494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x322498: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x322498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x32249c: 0x8e100040  lw          $s0, 0x40($s0)
    ctx->pc = 0x32249cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3224a0: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x3224A0u;
    SET_GPR_U32(ctx, 31, 0x3224A8u);
    ctx->pc = 0x3224A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3224A0u;
    // 0x3224a4: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x3224A0u, 0x3224A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3224A8u;
label_3224a8:
    // 0x3224a8: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x3224A8u;
    SET_GPR_U32(ctx, 31, 0x3224B0u);
    ctx->pc = 0x3224ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3224A8u;
    // 0x3224ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x3224A8u, 0x3224B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3224B0u;
label_3224b0:
    // 0x3224b0: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x3224b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3224b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3224b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3224b8: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x3224B8u;
    SET_GPR_U32(ctx, 31, 0x3224C0u);
    ctx->pc = 0x3224BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3224B8u;
    // 0x3224bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x3224B8u, 0x3224C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3224C0u;
label_3224c0:
    // 0x3224c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3224c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3224c4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3224c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3224c8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3224C8u;
    SET_GPR_U32(ctx, 31, 0x3224D0u);
    ctx->pc = 0x3224CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3224C8u;
    // 0x3224cc: 0x32e500ff  andi        $a1, $s7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3224C8u, 0x3224D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3224D0u;
label_3224d0:
    // 0x3224d0: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x3224d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x3224d4: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x3224d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x3224d8: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x3224d8u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3224dc: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x3224dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x3224e0: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x3224e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3224e4: 0x2933025  or          $a2, $s4, $s3
    ctx->pc = 0x3224e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x3224e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3224e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3224ec: 0x240500cb  addiu       $a1, $zero, 0xCB
    ctx->pc = 0x3224ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x3224f0: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x3224f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x3224f4: 0x62f026  xor         $fp, $v1, $v0
    ctx->pc = 0x3224f4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3224f8: 0x2cf20001  sltiu       $s2, $a3, 0x1
    ctx->pc = 0x3224f8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3224fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3224fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322500: 0x2fde0001  sltiu       $fp, $fp, 0x1
    ctx->pc = 0x322500u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322504: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x322504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x322508: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x322508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32250c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32250Cu;
    SET_GPR_U32(ctx, 31, 0x322514u);
    ctx->pc = 0x322510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32250Cu;
    // 0x322510: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32250Cu, 0x322514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322514u;
label_322514:
    // 0x322514: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322518: 0x240500cd  addiu       $a1, $zero, 0xCD
    ctx->pc = 0x322518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x32251c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32251Cu;
    SET_GPR_U32(ctx, 31, 0x322524u);
    ctx->pc = 0x322520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32251Cu;
    // 0x322520: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32251Cu, 0x322524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322524u;
label_322524:
    // 0x322524: 0x2ac20046  slti        $v0, $s6, 0x46
    ctx->pc = 0x322524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x322528: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32252c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32252Cu;
    {
        const bool branch_taken_0x32252c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32252c) {
            ctx->pc = 0x322538u;
            goto label_322538;
        }
    }
    ctx->pc = 0x322534u;
    // 0x322534: 0x14302b  sltu        $a2, $zero, $s4
    ctx->pc = 0x322534u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_322538:
    // 0x322538: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x322538u;
    {
        const bool branch_taken_0x322538 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x322538) {
            ctx->pc = 0x32255Cu;
            goto label_32255c;
        }
    }
    ctx->pc = 0x322540u;
    // 0x322540: 0x2ac20061  slti        $v0, $s6, 0x61
    ctx->pc = 0x322540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x322544: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322548: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x322548u;
    {
        const bool branch_taken_0x322548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x322548) {
            ctx->pc = 0x322554u;
            goto label_322554;
        }
    }
    ctx->pc = 0x322550u;
    // 0x322550: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x322550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_322554:
    // 0x322554: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x322554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x322558: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x322558u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32255c:
    // 0x32255c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322560: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322560u;
    SET_GPR_U32(ctx, 31, 0x322568u);
    ctx->pc = 0x322564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322560u;
    // 0x322564: 0x240500ce  addiu       $a1, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322560u, 0x322568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322568u;
label_322568:
    // 0x322568: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x322568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x32256c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32256cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322570: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x322570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x322574: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x322574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x322578: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322578u;
    SET_GPR_U32(ctx, 31, 0x322580u);
    ctx->pc = 0x32257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322578u;
    // 0x32257c: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322578u, 0x322580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322580u;
label_322580:
    // 0x322580: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322584: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x322584u;
    SET_GPR_U32(ctx, 31, 0x32258Cu);
    ctx->pc = 0x322588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322584u;
    // 0x322588: 0x240500cf  addiu       $a1, $zero, 0xCF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x322584u, 0x32258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32258Cu;
label_32258c:
    // 0x32258c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32258cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322590: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322594: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322594u;
    SET_GPR_U32(ctx, 31, 0x32259Cu);
    ctx->pc = 0x322598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322594u;
    // 0x322598: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322594u, 0x32259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32259Cu;
label_32259c:
    // 0x32259c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225a0: 0x240500d1  addiu       $a1, $zero, 0xD1
    ctx->pc = 0x3225a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x3225a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3225A4u;
    SET_GPR_U32(ctx, 31, 0x3225ACu);
    ctx->pc = 0x3225A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3225A4u;
    // 0x3225a8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3225A4u, 0x3225ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3225ACu;
label_3225ac:
    // 0x3225ac: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x3225acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3225b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3225b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3225B4u;
    SET_GPR_U32(ctx, 31, 0x3225BCu);
    ctx->pc = 0x3225B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3225B4u;
    // 0x3225b8: 0x240500d2  addiu       $a1, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3225B4u, 0x3225BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3225BCu;
label_3225bc:
    // 0x3225bc: 0x2333024  and         $a2, $s1, $s3
    ctx->pc = 0x3225bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 19));
    // 0x3225c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3225c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3225C4u;
    SET_GPR_U32(ctx, 31, 0x3225CCu);
    ctx->pc = 0x3225C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3225C4u;
    // 0x3225c8: 0x240500d3  addiu       $a1, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3225C4u, 0x3225CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3225CCu;
label_3225cc:
    // 0x3225cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3225ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225d0: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x3225d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x3225d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3225D4u;
    SET_GPR_U32(ctx, 31, 0x3225DCu);
    ctx->pc = 0x3225D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3225D4u;
    // 0x3225d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3225D4u, 0x3225DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3225DCu;
label_3225dc:
    // 0x3225dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3225dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225e0: 0x240500d5  addiu       $a1, $zero, 0xD5
    ctx->pc = 0x3225e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x3225e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3225E4u;
    SET_GPR_U32(ctx, 31, 0x3225ECu);
    ctx->pc = 0x3225E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3225E4u;
    // 0x3225e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3225E4u, 0x3225ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3225ECu;
label_3225ec:
    // 0x3225ec: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3225ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3225f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3225f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3225f4: 0x240500d6  addiu       $a1, $zero, 0xD6
    ctx->pc = 0x3225f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x3225f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3225f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3225fc: 0x17102b  sltu        $v0, $zero, $s7
    ctx->pc = 0x3225fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x322600: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x322600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x322604: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322608: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x322608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32260c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32260Cu;
    SET_GPR_U32(ctx, 31, 0x322614u);
    ctx->pc = 0x322610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32260Cu;
    // 0x322610: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32260Cu, 0x322614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322614u;
label_322614:
    // 0x322614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322618: 0x240500da  addiu       $a1, $zero, 0xDA
    ctx->pc = 0x322618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x32261c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32261Cu;
    SET_GPR_U32(ctx, 31, 0x322624u);
    ctx->pc = 0x322620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32261Cu;
    // 0x322620: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32261Cu, 0x322624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322624u;
label_322624:
    // 0x322624: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322628: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x322628u;
    SET_GPR_U32(ctx, 31, 0x322630u);
    ctx->pc = 0x32262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322628u;
    // 0x32262c: 0x240500ce  addiu       $a1, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x322628u, 0x322630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322630u;
label_322630:
    // 0x322630: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x322630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322634: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322638u;
    SET_GPR_U32(ctx, 31, 0x322640u);
    ctx->pc = 0x32263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322638u;
    // 0x32263c: 0x240500db  addiu       $a1, $zero, 0xDB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322638u, 0x322640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322640u;
label_322640:
    // 0x322640: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322644: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x322644u;
    SET_GPR_U32(ctx, 31, 0x32264Cu);
    ctx->pc = 0x322648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322644u;
    // 0x322648: 0x240500d1  addiu       $a1, $zero, 0xD1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x322644u, 0x32264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32264Cu;
label_32264c:
    // 0x32264c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32264cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322650: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322654: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322654u;
    SET_GPR_U32(ctx, 31, 0x32265Cu);
    ctx->pc = 0x322658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322654u;
    // 0x322658: 0x240500dc  addiu       $a1, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322654u, 0x32265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32265Cu;
label_32265c:
    // 0x32265c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322660: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x322660u;
    SET_GPR_U32(ctx, 31, 0x322668u);
    ctx->pc = 0x322664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322660u;
    // 0x322664: 0x240500d2  addiu       $a1, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x322660u, 0x322668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322668u;
label_322668:
    // 0x322668: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x322668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32266c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322670: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322670u;
    SET_GPR_U32(ctx, 31, 0x322678u);
    ctx->pc = 0x322674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322670u;
    // 0x322674: 0x240500dd  addiu       $a1, $zero, 0xDD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322670u, 0x322678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322678u;
label_322678:
    // 0x322678: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32267c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x32267Cu;
    SET_GPR_U32(ctx, 31, 0x322684u);
    ctx->pc = 0x322680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32267Cu;
    // 0x322680: 0x240500d3  addiu       $a1, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x32267Cu, 0x322684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322684u;
label_322684:
    // 0x322684: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x322684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322688: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32268c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32268Cu;
    SET_GPR_U32(ctx, 31, 0x322694u);
    ctx->pc = 0x322690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32268Cu;
    // 0x322690: 0x240500de  addiu       $a1, $zero, 0xDE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32268Cu, 0x322694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322694u;
label_322694:
    // 0x322694: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322698: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x322698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x32269c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32269Cu;
    SET_GPR_U32(ctx, 31, 0x3226A4u);
    ctx->pc = 0x3226A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32269Cu;
    // 0x3226a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32269Cu, 0x3226A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226A4u;
label_3226a4:
    // 0x3226a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226a8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3226A8u;
    SET_GPR_U32(ctx, 31, 0x3226B0u);
    ctx->pc = 0x3226ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3226A8u;
    // 0x3226ac: 0x240500ce  addiu       $a1, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3226A8u, 0x3226B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226B0u;
label_3226b0:
    // 0x3226b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3226b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3226b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226b8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3226b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3226bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3226BCu;
    SET_GPR_U32(ctx, 31, 0x3226C4u);
    ctx->pc = 0x3226C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3226BCu;
    // 0x3226c0: 0x240500e1  addiu       $a1, $zero, 0xE1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3226BCu, 0x3226C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226C4u;
label_3226c4:
    // 0x3226c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226c8: 0x240500e2  addiu       $a1, $zero, 0xE2
    ctx->pc = 0x3226c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    // 0x3226cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3226CCu;
    SET_GPR_U32(ctx, 31, 0x3226D4u);
    ctx->pc = 0x3226D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3226CCu;
    // 0x3226d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3226CCu, 0x3226D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226D4u;
label_3226d4:
    // 0x3226d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226d8: 0x240500e3  addiu       $a1, $zero, 0xE3
    ctx->pc = 0x3226d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x3226dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3226DCu;
    SET_GPR_U32(ctx, 31, 0x3226E4u);
    ctx->pc = 0x3226E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3226DCu;
    // 0x3226e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3226DCu, 0x3226E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226E4u;
label_3226e4:
    // 0x3226e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3226e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3226ECu;
    SET_GPR_U32(ctx, 31, 0x3226F4u);
    ctx->pc = 0x3226F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3226ECu;
    // 0x3226f0: 0x240500e4  addiu       $a1, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3226ECu, 0x3226F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3226F4u;
label_3226f4:
    // 0x3226f4: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x3226f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3226f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3226f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3226fc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3226fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322700: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322700u;
    SET_GPR_U32(ctx, 31, 0x322708u);
    ctx->pc = 0x322704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322700u;
    // 0x322704: 0x240500e6  addiu       $a1, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322700u, 0x322708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322708u;
label_322708:
    // 0x322708: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32270c: 0x24050117  addiu       $a1, $zero, 0x117
    ctx->pc = 0x32270cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x322710: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322710u;
    SET_GPR_U32(ctx, 31, 0x322718u);
    ctx->pc = 0x322714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322710u;
    // 0x322714: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322710u, 0x322718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322718u;
label_322718:
    // 0x322718: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x322718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32271c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32271cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322720: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322724: 0x24050118  addiu       $a1, $zero, 0x118
    ctx->pc = 0x322724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x322728: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322728u;
    SET_GPR_U32(ctx, 31, 0x322730u);
    ctx->pc = 0x32272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322728u;
    // 0x32272c: 0x573024  and         $a2, $v0, $s7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322728u, 0x322730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322730u;
label_322730:
    // 0x322730: 0x2ac20046  slti        $v0, $s6, 0x46
    ctx->pc = 0x322730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x322734: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322738: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32273c: 0x24050119  addiu       $a1, $zero, 0x119
    ctx->pc = 0x32273cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
    // 0x322740: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x322740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x322744: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322744u;
    SET_GPR_U32(ctx, 31, 0x32274Cu);
    ctx->pc = 0x322748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322744u;
    // 0x322748: 0x3c23024  and         $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322744u, 0x32274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32274Cu;
label_32274c:
    // 0x32274c: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x32274cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x322750: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322754: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322754u;
    SET_GPR_U32(ctx, 31, 0x32275Cu);
    ctx->pc = 0x322758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322754u;
    // 0x322758: 0x2405011d  addiu       $a1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322754u, 0x32275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32275Cu;
label_32275c:
    // 0x32275c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32275cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322760: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x322760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322764: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322764u;
    SET_GPR_U32(ctx, 31, 0x32276Cu);
    ctx->pc = 0x322768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322764u;
    // 0x322768: 0x24050121  addiu       $a1, $zero, 0x121 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322764u, 0x32276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32276Cu;
label_32276c:
    // 0x32276c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32276cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x322770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x322770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322774: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x322774u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x322778: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x322778u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32277c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32277cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x322780: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x322780u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x322784: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x322784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x322788: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x322788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32278c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32278cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x322790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x322790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x322794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x322794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x322798: 0x3e00008  jr          $ra
    ctx->pc = 0x322798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322798u;
        // 0x32279c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x322798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3227A0u;
}
