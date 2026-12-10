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

// Function: sub_00303140
// Address: 0x303140 - 0x303570
void sub_00303140_0x303140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303140_0x303140");
#endif

    switch (ctx->pc) {
        case 0x303180u: goto label_303180;
        case 0x303188u: goto label_303188;
        case 0x303194u: goto label_303194;
        case 0x3031a0u: goto label_3031a0;
        case 0x3031acu: goto label_3031ac;
        case 0x3031bcu: goto label_3031bc;
        case 0x3031c4u: goto label_3031c4;
        case 0x3031d4u: goto label_3031d4;
        case 0x3031e0u: goto label_3031e0;
        case 0x3031e8u: goto label_3031e8;
        case 0x3031f4u: goto label_3031f4;
        case 0x3031fcu: goto label_3031fc;
        case 0x30320cu: goto label_30320c;
        case 0x303220u: goto label_303220;
        case 0x303228u: goto label_303228;
        case 0x303230u: goto label_303230;
        case 0x303248u: goto label_303248;
        case 0x303254u: goto label_303254;
        case 0x30325cu: goto label_30325c;
        case 0x30326cu: goto label_30326c;
        case 0x303290u: goto label_303290;
        case 0x3032a4u: goto label_3032a4;
        case 0x3032bcu: goto label_3032bc;
        case 0x303354u: goto label_303354;
        case 0x303368u: goto label_303368;
        case 0x3033a4u: goto label_3033a4;
        case 0x3033d4u: goto label_3033d4;
        case 0x3033e4u: goto label_3033e4;
        case 0x303450u: goto label_303450;
        case 0x303498u: goto label_303498;
        case 0x303504u: goto label_303504;
        case 0x303514u: goto label_303514;
        case 0x303528u: goto label_303528;
        case 0x303530u: goto label_303530;
        default: break;
    }

    ctx->pc = 0x303140u;

    // 0x303140: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x303140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x303144: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x303144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x303148: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x303148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30314c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x30314cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x303150: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x303150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x303154: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x303154u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303158: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x303158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30315c: 0x27a400df  addiu       $a0, $sp, 0xDF
    ctx->pc = 0x30315cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 223));
    // 0x303160: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x303160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x303164: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x303164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x303168: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x303168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30316c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30316cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x303170: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x303170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x303174: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x303174u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x303178: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x303178u;
    SET_GPR_U32(ctx, 31, 0x303180u);
    ctx->pc = 0x30317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303178u;
    // 0x30317c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x303178u, 0x303180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303180u;
label_303180:
    // 0x303180: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x303180u;
    SET_GPR_U32(ctx, 31, 0x303188u);
    ctx->pc = 0x303184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303180u;
    // 0x303184: 0x93a400df  lbu         $a0, 0xDF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x303180u, 0x303188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303188u;
label_303188:
    // 0x303188: 0x93a400df  lbu         $a0, 0xDF($sp)
    ctx->pc = 0x303188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30318c: 0xc0bd708  jal         func_2F5C20
    ctx->pc = 0x30318Cu;
    SET_GPR_U32(ctx, 31, 0x303194u);
    ctx->pc = 0x303190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30318Cu;
    // 0x303190: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5C20u, 0x30318Cu, 0x303194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303194u;
label_303194:
    // 0x303194: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x303194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303198: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x303198u;
    SET_GPR_U32(ctx, 31, 0x3031A0u);
    ctx->pc = 0x30319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303198u;
    // 0x30319c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x303198u, 0x3031A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031A0u;
label_3031a0:
    // 0x3031a0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x3031a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x3031a4: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x3031A4u;
    SET_GPR_U32(ctx, 31, 0x3031ACu);
    ctx->pc = 0x3031A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031A4u;
    // 0x3031a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x3031A4u, 0x3031ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031ACu;
label_3031ac:
    // 0x3031ac: 0x93a500df  lbu         $a1, 0xDF($sp)
    ctx->pc = 0x3031acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x3031b0: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x3031b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x3031b4: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x3031B4u;
    SET_GPR_U32(ctx, 31, 0x3031BCu);
    ctx->pc = 0x3031B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031B4u;
    // 0x3031b8: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x3031B4u, 0x3031BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031BCu;
label_3031bc:
    // 0x3031bc: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x3031BCu;
    SET_GPR_U32(ctx, 31, 0x3031C4u);
    ctx->pc = 0x3031C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031BCu;
    // 0x3031c0: 0x27a400b8  addiu       $a0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x3031BCu, 0x3031C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031C4u;
label_3031c4:
    // 0x3031c4: 0x93a400df  lbu         $a0, 0xDF($sp)
    ctx->pc = 0x3031c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x3031c8: 0xc7ac00c0  lwc1        $f12, 0xC0($sp)
    ctx->pc = 0x3031c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3031cc: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3031CCu;
    SET_GPR_U32(ctx, 31, 0x3031D4u);
    ctx->pc = 0x3031D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031CCu;
    // 0x3031d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3031CCu, 0x3031D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031D4u;
label_3031d4:
    // 0x3031d4: 0x93a400df  lbu         $a0, 0xDF($sp)
    ctx->pc = 0x3031d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x3031d8: 0xc0bd718  jal         func_2F5C60
    ctx->pc = 0x3031D8u;
    SET_GPR_U32(ctx, 31, 0x3031E0u);
    ctx->pc = 0x3031DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031D8u;
    // 0x3031dc: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5C60u, 0x3031D8u, 0x3031E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031E0u;
label_3031e0:
    // 0x3031e0: 0xc0bd728  jal         func_2F5CA0
    ctx->pc = 0x3031E0u;
    SET_GPR_U32(ctx, 31, 0x3031E8u);
    ctx->pc = 0x3031E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031E0u;
    // 0x3031e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CA0u, 0x3031E0u, 0x3031E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031E8u;
label_3031e8:
    // 0x3031e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3031e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3031ec: 0xc0bcefc  jal         func_2F3BF0
    ctx->pc = 0x3031ECu;
    SET_GPR_U32(ctx, 31, 0x3031F4u);
    ctx->pc = 0x3031F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031ECu;
    // 0x3031f0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BF0u, 0x3031ECu, 0x3031F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031F4u;
label_3031f4:
    // 0x3031f4: 0xc0bcf04  jal         func_2F3C10
    ctx->pc = 0x3031F4u;
    SET_GPR_U32(ctx, 31, 0x3031FCu);
    ctx->pc = 0x3031F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3031F4u;
    // 0x3031f8: 0x27a400d4  addiu       $a0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C10u, 0x3031F4u, 0x3031FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3031FCu;
label_3031fc:
    // 0x3031fc: 0x93a400df  lbu         $a0, 0xDF($sp)
    ctx->pc = 0x3031fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x303200: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x303200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x303204: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x303204u;
    SET_GPR_U32(ctx, 31, 0x30320Cu);
    ctx->pc = 0x303208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303204u;
    // 0x303208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x303204u, 0x30320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30320Cu;
label_30320c:
    // 0x30320c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x30320cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x303210: 0x46000505  abs.s       $f20, $f0
    ctx->pc = 0x303210u;
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    // 0x303214: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x303214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x303218: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x303218u;
    SET_GPR_U32(ctx, 31, 0x303220u);
    ctx->pc = 0x30321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303218u;
    // 0x30321c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x303218u, 0x303220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303220u;
label_303220:
    // 0x303220: 0xc0c927c  jal         func_3249F0
    ctx->pc = 0x303220u;
    SET_GPR_U32(ctx, 31, 0x303228u);
    ctx->pc = 0x303224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303220u;
    // 0x303224: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249F0u, 0x303220u, 0x303228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303228u;
label_303228:
    // 0x303228: 0xc0bd704  jal         func_2F5C10
    ctx->pc = 0x303228u;
    SET_GPR_U32(ctx, 31, 0x303230u);
    ctx->pc = 0x30322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303228u;
    // 0x30322c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5C10u, 0x303228u, 0x303230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303230u;
label_303230:
    // 0x303230: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x303230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x303234: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x303234u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x303238: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30323c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x30323cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x303240: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x303240u;
    SET_GPR_U32(ctx, 31, 0x303248u);
    ctx->pc = 0x303244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303240u;
    // 0x303244: 0x27a600d8  addiu       $a2, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x303240u, 0x303248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303248u;
label_303248:
    // 0x303248: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x303248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x30324c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x30324Cu;
    SET_GPR_U32(ctx, 31, 0x303254u);
    ctx->pc = 0x303250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30324Cu;
    // 0x303250: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x30324Cu, 0x303254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303254u;
label_303254:
    // 0x303254: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x303254u;
    SET_GPR_U32(ctx, 31, 0x30325Cu);
    ctx->pc = 0x303258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303254u;
    // 0x303258: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x303254u, 0x30325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30325Cu;
label_30325c:
    // 0x30325c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30325cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303260: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303264: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303264u;
    SET_GPR_U32(ctx, 31, 0x30326Cu);
    ctx->pc = 0x303268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303264u;
    // 0x303268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303264u, 0x30326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30326Cu;
label_30326c:
    // 0x30326c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x30326cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x303270: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x303270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x303274: 0x8c4200b0  lw          $v0, 0xB0($v0)
    ctx->pc = 0x303274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x303278: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x303278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30327c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30327cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303280: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x303280u;
    {
        const bool branch_taken_0x303280 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303280) {
            ctx->pc = 0x303298u;
            goto label_303298;
        }
    }
    ctx->pc = 0x303288u;
    // 0x303288: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x303288u;
    SET_GPR_U32(ctx, 31, 0x303290u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x303288u, 0x303290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303290u;
label_303290:
    // 0x303290: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x303290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303294: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303298:
    // 0x303298: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30329c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30329Cu;
    SET_GPR_U32(ctx, 31, 0x3032A4u);
    ctx->pc = 0x3032A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30329Cu;
    // 0x3032a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30329Cu, 0x3032A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3032A4u;
label_3032a4:
    // 0x3032a4: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x3032a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3032a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3032a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3032ac: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x3032acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3032b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3032b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3032b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3032B4u;
    SET_GPR_U32(ctx, 31, 0x3032BCu);
    ctx->pc = 0x3032B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3032B4u;
    // 0x3032b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3032B4u, 0x3032BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3032BCu;
label_3032bc:
    // 0x3032bc: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x3032bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x3032c0: 0x2aa10040  slti        $at, $s5, 0x40
    ctx->pc = 0x3032c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x3032c4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x3032C4u;
    {
        const bool branch_taken_0x3032c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3032C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032C4u;
        // 0x3032c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032c4) {
            ctx->pc = 0x303348u;
            goto label_303348;
        }
    }
    ctx->pc = 0x3032CCu;
    // 0x3032cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3032ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3032d0: 0x0  nop
    ctx->pc = 0x3032d0u;
    // NOP
    // 0x3032d4: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x3032d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3032d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3032D8u;
    {
        const bool branch_taken_0x3032d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3032DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3032D8u;
        // 0x3032dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3032d8) {
            ctx->pc = 0x3032E4u;
            goto label_3032e4;
        }
    }
    ctx->pc = 0x3032E0u;
    // 0x3032e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3032e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3032e4:
    // 0x3032e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3032E4u;
    {
        const bool branch_taken_0x3032e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3032e4) {
            ctx->pc = 0x3032F0u;
            goto label_3032f0;
        }
    }
    ctx->pc = 0x3032ECu;
    // 0x3032ec: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x3032ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3032f0:
    // 0x3032f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3032F0u;
    {
        const bool branch_taken_0x3032f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3032f0) {
            ctx->pc = 0x303300u;
            goto label_303300;
        }
    }
    ctx->pc = 0x3032F8u;
    // 0x3032f8: 0x2c01026  xor         $v0, $s6, $zero
    ctx->pc = 0x3032f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 0));
    // 0x3032fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3032fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303300:
    // 0x303300: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x303300u;
    {
        const bool branch_taken_0x303300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303300) {
            ctx->pc = 0x30333Cu;
            goto label_30333c;
        }
    }
    ctx->pc = 0x303308u;
    // 0x303308: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x303308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30330c: 0x0  nop
    ctx->pc = 0x30330cu;
    // NOP
    // 0x303310: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x303310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303314: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x303314u;
    {
        const bool branch_taken_0x303314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x303318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303314u;
        // 0x303318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303314) {
            ctx->pc = 0x303320u;
            goto label_303320;
        }
    }
    ctx->pc = 0x30331Cu;
    // 0x30331c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30331cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303320:
    // 0x303320: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x303320u;
    {
        const bool branch_taken_0x303320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303320) {
            ctx->pc = 0x303330u;
            goto label_303330;
        }
    }
    ctx->pc = 0x303328u;
    // 0x303328: 0x2201026  xor         $v0, $s1, $zero
    ctx->pc = 0x303328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 0));
    // 0x30332c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30332cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303330:
    // 0x303330: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x303330u;
    {
        const bool branch_taken_0x303330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303330) {
            ctx->pc = 0x30333Cu;
            goto label_30333c;
        }
    }
    ctx->pc = 0x303338u;
    // 0x303338: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x303338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_30333c:
    // 0x30333c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30333Cu;
    {
        const bool branch_taken_0x30333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30333c) {
            ctx->pc = 0x303348u;
            goto label_303348;
        }
    }
    ctx->pc = 0x303344u;
    // 0x303344: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x303344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_303348:
    // 0x303348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30334c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30334Cu;
    SET_GPR_U32(ctx, 31, 0x303354u);
    ctx->pc = 0x303350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30334Cu;
    // 0x303350: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30334Cu, 0x303354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303354u;
label_303354:
    // 0x303354: 0x2aa20040  slti        $v0, $s5, 0x40
    ctx->pc = 0x303354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x303358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30335c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30335cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x303360: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303360u;
    SET_GPR_U32(ctx, 31, 0x303368u);
    ctx->pc = 0x303364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303360u;
    // 0x303364: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303360u, 0x303368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303368u;
label_303368:
    // 0x303368: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x303368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x30336c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30336cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303370: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x303370u;
    {
        const bool branch_taken_0x303370 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303370) {
            ctx->pc = 0x303398u;
            goto label_303398;
        }
    }
    ctx->pc = 0x303378u;
    // 0x303378: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x303378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x30337c: 0x3c02c5fa  lui         $v0, 0xC5FA
    ctx->pc = 0x30337cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50682 << 16));
    // 0x303380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x303380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303384: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x303384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x303388: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x303388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30338c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30338Cu;
    {
        const bool branch_taken_0x30338c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x303390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30338Cu;
        // 0x303390: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30338c) {
            ctx->pc = 0x303398u;
            goto label_303398;
        }
    }
    ctx->pc = 0x303394u;
    // 0x303394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x303394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303398:
    // 0x303398: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30339c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30339Cu;
    SET_GPR_U32(ctx, 31, 0x3033A4u);
    ctx->pc = 0x3033A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30339Cu;
    // 0x3033a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30339Cu, 0x3033A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3033A4u;
label_3033a4:
    // 0x3033a4: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x3033a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3033a8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x3033a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x3033ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3033acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3033b0: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x3033b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x3033b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3033b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3033b8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3033B8u;
    {
        const bool branch_taken_0x3033b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3033b8) {
            ctx->pc = 0x3033C8u;
            goto label_3033c8;
        }
    }
    ctx->pc = 0x3033C0u;
    // 0x3033c0: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x3033c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x3033c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3033c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3033c8:
    // 0x3033c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3033c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3033cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3033CCu;
    SET_GPR_U32(ctx, 31, 0x3033D4u);
    ctx->pc = 0x3033D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3033CCu;
    // 0x3033d0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3033CCu, 0x3033D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3033D4u;
label_3033d4:
    // 0x3033d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3033d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3033d8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x3033d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3033dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3033DCu;
    SET_GPR_U32(ctx, 31, 0x3033E4u);
    ctx->pc = 0x3033E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3033DCu;
    // 0x3033e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3033DCu, 0x3033E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3033E4u;
label_3033e4:
    // 0x3033e4: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x3033e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3033e8: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x3033e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3033ec: 0xc7a100cc  lwc1        $f1, 0xCC($sp)
    ctx->pc = 0x3033ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3033f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3033f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3033f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3033f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3033f8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x3033f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x3033fc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x3033fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x303400: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x303400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x303404: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x303404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x303408: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x303408u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x30340c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30340cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303410: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x303410u;
    {
        const bool branch_taken_0x303410 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x303414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303410u;
        // 0x303414: 0x38630001  xori        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x303410) {
            ctx->pc = 0x30341Cu;
            goto label_30341c;
        }
    }
    ctx->pc = 0x303418u;
    // 0x303418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x303418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30341c:
    // 0x30341c: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x30341cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x303420: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x303420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x303424: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x303424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x303428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x303428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30342c: 0x0  nop
    ctx->pc = 0x30342cu;
    // NOP
    // 0x303430: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x303430u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303434: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x303434u;
    {
        const bool branch_taken_0x303434 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x303438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303434u;
        // 0x303438: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303434) {
            ctx->pc = 0x303440u;
            goto label_303440;
        }
    }
    ctx->pc = 0x30343Cu;
    // 0x30343c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30343cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303440:
    // 0x303440: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x303440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x303444: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x303444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x303448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303448u;
    SET_GPR_U32(ctx, 31, 0x303450u);
    ctx->pc = 0x30344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303448u;
    // 0x30344c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303448u, 0x303450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303450u;
label_303450:
    // 0x303450: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x303450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x303454: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x303454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x303458: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x303458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x30345c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303460: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x303460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303464: 0x0  nop
    ctx->pc = 0x303464u;
    // NOP
    // 0x303468: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x303468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30346c: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x30346cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x303470: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x303470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x303474: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x303474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x303478: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x303478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30347c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30347Cu;
    {
        const bool branch_taken_0x30347c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x303480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30347Cu;
        // 0x303480: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30347c) {
            ctx->pc = 0x303488u;
            goto label_303488;
        }
    }
    ctx->pc = 0x303484u;
    // 0x303484: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x303484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303488:
    // 0x303488: 0x433024  and         $a2, $v0, $v1
    ctx->pc = 0x303488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x30348c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30348cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303490: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303490u;
    SET_GPR_U32(ctx, 31, 0x303498u);
    ctx->pc = 0x303494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303490u;
    // 0x303494: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303490u, 0x303498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303498u;
label_303498:
    // 0x303498: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x303498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x30349c: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x30349cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3034a0: 0xc7a100cc  lwc1        $f1, 0xCC($sp)
    ctx->pc = 0x3034a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3034a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3034a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3034a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3034a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3034ac: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x3034acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x3034b0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x3034b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x3034b4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3034b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3034b8: 0x731825  or          $v1, $v1, $s3
    ctx->pc = 0x3034b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x3034bc: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x3034bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3034c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3034c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3034c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3034C4u;
    {
        const bool branch_taken_0x3034c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3034C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034C4u;
        // 0x3034c8: 0x38630001  xori        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3034c4) {
            ctx->pc = 0x3034D0u;
            goto label_3034d0;
        }
    }
    ctx->pc = 0x3034CCu;
    // 0x3034cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3034ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3034d0:
    // 0x3034d0: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x3034d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3034d4: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x3034d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x3034d8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3034d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3034dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3034dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3034e0: 0x0  nop
    ctx->pc = 0x3034e0u;
    // NOP
    // 0x3034e4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x3034e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3034e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3034E8u;
    {
        const bool branch_taken_0x3034e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3034ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3034E8u;
        // 0x3034ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3034e8) {
            ctx->pc = 0x3034F4u;
            goto label_3034f4;
        }
    }
    ctx->pc = 0x3034F0u;
    // 0x3034f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3034f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3034f4:
    // 0x3034f4: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x3034f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x3034f8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3034f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3034fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3034FCu;
    SET_GPR_U32(ctx, 31, 0x303504u);
    ctx->pc = 0x303500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3034FCu;
    // 0x303500: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3034FCu, 0x303504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303504u;
label_303504:
    // 0x303504: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x303504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303508: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x303508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x30350c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30350Cu;
    SET_GPR_U32(ctx, 31, 0x303514u);
    ctx->pc = 0x303510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30350Cu;
    // 0x303510: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30350Cu, 0x303514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303514u;
label_303514:
    // 0x303514: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x303514u;
    {
        const bool branch_taken_0x303514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303514) {
            ctx->pc = 0x303528u;
            goto label_303528;
        }
    }
    ctx->pc = 0x30351Cu;
    // 0x30351c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30351cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x303520: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x303520u;
    SET_GPR_U32(ctx, 31, 0x303528u);
    ctx->pc = 0x303524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303520u;
    // 0x303524: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x303520u, 0x303528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303528u;
label_303528:
    // 0x303528: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x303528u;
    SET_GPR_U32(ctx, 31, 0x303530u);
    ctx->pc = 0x30352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303528u;
    // 0x30352c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x303528u, 0x303530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303530u;
label_303530:
    // 0x303530: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x303530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x303534: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x303534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x303538: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x303538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30353c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30353cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x303540: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x303540u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x303544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303548: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x303548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30354c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30354cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x303550: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x303550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x303554: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x303554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x303558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x303558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30355c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30355cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303560: 0x3e00008  jr          $ra
    ctx->pc = 0x303560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303560u;
        // 0x303564: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303568u;
    // 0x303568: 0x0  nop
    ctx->pc = 0x303568u;
    // NOP
    // 0x30356c: 0x0  nop
    ctx->pc = 0x30356cu;
    // NOP
    ctx->pc = 0x303570u;
}
