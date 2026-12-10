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

// Function: sub_003194D0
// Address: 0x3194d0 - 0x3196d0
void sub_003194D0_0x3194d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003194D0_0x3194d0");
#endif

    switch (ctx->pc) {
        case 0x319514u: goto label_319514;
        case 0x319524u: goto label_319524;
        case 0x319530u: goto label_319530;
        case 0x319540u: goto label_319540;
        case 0x31955cu: goto label_31955c;
        case 0x319574u: goto label_319574;
        case 0x31958cu: goto label_31958c;
        case 0x3195a0u: goto label_3195a0;
        case 0x3195b0u: goto label_3195b0;
        case 0x3195c8u: goto label_3195c8;
        case 0x3195d8u: goto label_3195d8;
        case 0x3195e8u: goto label_3195e8;
        case 0x3195f8u: goto label_3195f8;
        case 0x319608u: goto label_319608;
        case 0x319620u: goto label_319620;
        case 0x319634u: goto label_319634;
        case 0x31964cu: goto label_31964c;
        case 0x31965cu: goto label_31965c;
        case 0x31966cu: goto label_31966c;
        case 0x31967cu: goto label_31967c;
        case 0x319694u: goto label_319694;
        default: break;
    }

    ctx->pc = 0x3194d0u;

    // 0x3194d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3194d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3194d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3194d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3194d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3194d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3194dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3194dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3194e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3194e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3194e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3194e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3194e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3194e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3194ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3194ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3194f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3194f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3194f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3194f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3194f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3194f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3194fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3194fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319500: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x319500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x319504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x319504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319508: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x319508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31950c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31950Cu;
    SET_GPR_U32(ctx, 31, 0x319514u);
    ctx->pc = 0x319510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31950Cu;
    // 0x319510: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31950Cu, 0x319514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319514u;
label_319514:
    // 0x319514: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x319514u;
    {
        const bool branch_taken_0x319514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x319514) {
            ctx->pc = 0x319518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319514u;
            // 0x319518: 0x8e92004c  lw          $s2, 0x4C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319524u;
            goto label_319524;
        }
    }
    ctx->pc = 0x31951Cu;
    // 0x31951c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x31951Cu;
    {
        const bool branch_taken_0x31951c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31951Cu;
        // 0x319520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31951c) {
            ctx->pc = 0x319698u;
            goto label_319698;
        }
    }
    ctx->pc = 0x319524u;
label_319524:
    // 0x319524: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x319524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x319528: 0xc0c93b0  jal         func_324EC0
    ctx->pc = 0x319528u;
    SET_GPR_U32(ctx, 31, 0x319530u);
    ctx->pc = 0x31952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319528u;
    // 0x31952c: 0x2484cc60  addiu       $a0, $a0, -0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324EC0u, 0x319528u, 0x319530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319530u;
label_319530:
    // 0x319530: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x319530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x319534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x319534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319538: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x319538u;
    SET_GPR_U32(ctx, 31, 0x319540u);
    ctx->pc = 0x31953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319538u;
    // 0x31953c: 0x2484cc60  addiu       $a0, $a0, -0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x319538u, 0x319540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319540u;
label_319540:
    // 0x319540: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x319540u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319544: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319548: 0xc440cc6c  lwc1        $f0, -0x3394($v0)
    ctx->pc = 0x319548u;
    { uint32_t bits = FAST_READ32(0x5CCC6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31954c: 0x46000305  abs.s       $f12, $f0
    ctx->pc = 0x31954cu;
    ctx->f[12] = FPU_ABS_S(ctx->f[0]);
    // 0x319550: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319554: 0xc0c9174  jal         func_3245D0
    ctx->pc = 0x319554u;
    SET_GPR_U32(ctx, 31, 0x31955Cu);
    ctx->pc = 0x319558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319554u;
    // 0x319558: 0xc44dcc74  lwc1        $f13, -0x338C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3245D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3245D0u, 0x319554u, 0x31955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31955Cu;
label_31955c:
    // 0x31955c: 0x236f025  or          $fp, $s1, $s6
    ctx->pc = 0x31955cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) | GPR_U64(ctx, 22));
    // 0x319560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319564: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319568: 0x24050093  addiu       $a1, $zero, 0x93
    ctx->pc = 0x319568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x31956c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31956Cu;
    SET_GPR_U32(ctx, 31, 0x319574u);
    ctx->pc = 0x319570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31956Cu;
    // 0x319570: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31956Cu, 0x319574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319574u;
label_319574:
    // 0x319574: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x319574u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x319578: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x319578u;
    {
        const bool branch_taken_0x319578 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319578) {
            ctx->pc = 0x319594u;
            goto label_319594;
        }
    }
    ctx->pc = 0x319580u;
    // 0x319580: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x319580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x319584: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x319584u;
    SET_GPR_U32(ctx, 31, 0x31958Cu);
    ctx->pc = 0x319588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319584u;
    // 0x319588: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x319584u, 0x31958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31958Cu;
label_31958c:
    // 0x31958c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31958cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x319590: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x319590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_319594:
    // 0x319594: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319598u;
    SET_GPR_U32(ctx, 31, 0x3195A0u);
    ctx->pc = 0x31959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319598u;
    // 0x31959c: 0x24050095  addiu       $a1, $zero, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319598u, 0x3195A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195A0u;
label_3195a0:
    // 0x3195a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195a4: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x3195a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x3195a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3195A8u;
    SET_GPR_U32(ctx, 31, 0x3195B0u);
    ctx->pc = 0x3195ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3195A8u;
    // 0x3195ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3195A8u, 0x3195B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195B0u;
label_3195b0:
    // 0x3195b0: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x3195b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3195b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195b8: 0x38570001  xori        $s7, $v0, 0x1
    ctx->pc = 0x3195b8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3195bc: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x3195bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x3195c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3195C0u;
    SET_GPR_U32(ctx, 31, 0x3195C8u);
    ctx->pc = 0x3195C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3195C0u;
    // 0x3195c4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3195C0u, 0x3195C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195C8u;
label_3195c8:
    // 0x3195c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195cc: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x3195ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x3195d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3195D0u;
    SET_GPR_U32(ctx, 31, 0x3195D8u);
    ctx->pc = 0x3195D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3195D0u;
    // 0x3195d4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3195D0u, 0x3195D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195D8u;
label_3195d8:
    // 0x3195d8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3195d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3195E0u;
    SET_GPR_U32(ctx, 31, 0x3195E8u);
    ctx->pc = 0x3195E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3195E0u;
    // 0x3195e4: 0x24050099  addiu       $a1, $zero, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3195E0u, 0x3195E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195E8u;
label_3195e8:
    // 0x3195e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3195e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3195F0u;
    SET_GPR_U32(ctx, 31, 0x3195F8u);
    ctx->pc = 0x3195F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3195F0u;
    // 0x3195f4: 0x2405009a  addiu       $a1, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3195F0u, 0x3195F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3195F8u;
label_3195f8:
    // 0x3195f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3195f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3195fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3195fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319600: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319600u;
    SET_GPR_U32(ctx, 31, 0x319608u);
    ctx->pc = 0x319604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319600u;
    // 0x319604: 0x2405009b  addiu       $a1, $zero, 0x9B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319600u, 0x319608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319608u;
label_319608:
    // 0x319608: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x319608u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x31960c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x31960Cu;
    {
        const bool branch_taken_0x31960c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31960c) {
            ctx->pc = 0x319628u;
            goto label_319628;
        }
    }
    ctx->pc = 0x319614u;
    // 0x319614: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x319614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x319618: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x319618u;
    SET_GPR_U32(ctx, 31, 0x319620u);
    ctx->pc = 0x31961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319618u;
    // 0x31961c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x319618u, 0x319620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319620u;
label_319620:
    // 0x319620: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x319620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x319624: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x319624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_319628:
    // 0x319628: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31962c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31962Cu;
    SET_GPR_U32(ctx, 31, 0x319634u);
    ctx->pc = 0x319630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31962Cu;
    // 0x319630: 0x2405009c  addiu       $a1, $zero, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31962Cu, 0x319634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319634u;
label_319634:
    // 0x319634: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x319634u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x319638: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x319638u;
    {
        const bool branch_taken_0x319638 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x319638) {
            ctx->pc = 0x319650u;
            goto label_319650;
        }
    }
    ctx->pc = 0x319640u;
    // 0x319640: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x319640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x319644: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x319644u;
    SET_GPR_U32(ctx, 31, 0x31964Cu);
    ctx->pc = 0x319648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319644u;
    // 0x319648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x319644u, 0x31964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31964Cu;
label_31964c:
    // 0x31964c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31964cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319650:
    // 0x319650: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319654: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319654u;
    SET_GPR_U32(ctx, 31, 0x31965Cu);
    ctx->pc = 0x319658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319654u;
    // 0x319658: 0x2405009d  addiu       $a1, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319654u, 0x31965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31965Cu;
label_31965c:
    // 0x31965c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319660: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x319660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x319664: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319664u;
    SET_GPR_U32(ctx, 31, 0x31966Cu);
    ctx->pc = 0x319668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319664u;
    // 0x319668: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319664u, 0x31966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31966Cu;
label_31966c:
    // 0x31966c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x31966cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319670: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319674: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x319674u;
    SET_GPR_U32(ctx, 31, 0x31967Cu);
    ctx->pc = 0x319678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319674u;
    // 0x319678: 0x2405009f  addiu       $a1, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x319674u, 0x31967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31967Cu;
label_31967c:
    // 0x31967c: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x31967cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x319680: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x319680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319684: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x319684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x319688: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x319688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31968c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31968Cu;
    SET_GPR_U32(ctx, 31, 0x319694u);
    ctx->pc = 0x319690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31968Cu;
    // 0x319690: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31968Cu, 0x319694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319694u;
label_319694:
    // 0x319694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x319694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_319698:
    // 0x319698: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x319698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31969c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31969cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3196a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3196a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3196a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3196a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3196a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3196a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3196ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3196acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3196b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3196b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3196b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3196b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3196b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3196b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3196bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3196bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3196c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3196C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3196C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196C0u;
        // 0x3196c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3196C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3196C8u;
    // 0x3196c8: 0x0  nop
    ctx->pc = 0x3196c8u;
    // NOP
    // 0x3196cc: 0x0  nop
    ctx->pc = 0x3196ccu;
    // NOP
    ctx->pc = 0x3196d0u;
}
