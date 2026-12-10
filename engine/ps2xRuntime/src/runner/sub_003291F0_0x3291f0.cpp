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

// Function: sub_003291F0
// Address: 0x3291f0 - 0x329360
void sub_003291F0_0x3291f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003291F0_0x3291f0");
#endif

    switch (ctx->pc) {
        case 0x32920cu: goto label_32920c;
        case 0x329220u: goto label_329220;
        case 0x329230u: goto label_329230;
        case 0x329238u: goto label_329238;
        case 0x329248u: goto label_329248;
        case 0x32925cu: goto label_32925c;
        case 0x329268u: goto label_329268;
        case 0x329270u: goto label_329270;
        case 0x329280u: goto label_329280;
        case 0x329288u: goto label_329288;
        case 0x3292ecu: goto label_3292ec;
        case 0x3292f4u: goto label_3292f4;
        case 0x329304u: goto label_329304;
        case 0x329310u: goto label_329310;
        case 0x329320u: goto label_329320;
        case 0x329330u: goto label_329330;
        case 0x329338u: goto label_329338;
        default: break;
    }

    ctx->pc = 0x3291f0u;

    // 0x3291f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3291f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3291f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3291f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3291f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3291f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3291fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3291fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329200: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329204: 0xc0bd4c0  jal         func_2F5300
    ctx->pc = 0x329204u;
    SET_GPR_U32(ctx, 31, 0x32920Cu);
    ctx->pc = 0x329208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329204u;
    // 0x329208: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5300u, 0x329204u, 0x32920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32920Cu;
label_32920c:
    // 0x32920c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x32920cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x329210: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x329210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x329214: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x329214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329218: 0xc0c91c4  jal         func_324710
    ctx->pc = 0x329218u;
    SET_GPR_U32(ctx, 31, 0x329220u);
    ctx->pc = 0x32921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329218u;
    // 0x32921c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324710u, 0x329218u, 0x329220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329220u;
label_329220:
    // 0x329220: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x329220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x329224: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x329224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x329228: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x329228u;
    SET_GPR_U32(ctx, 31, 0x329230u);
    ctx->pc = 0x32922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329228u;
    // 0x32922c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x329228u, 0x329230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329230u;
label_329230:
    // 0x329230: 0xc0bd4b8  jal         func_2F52E0
    ctx->pc = 0x329230u;
    SET_GPR_U32(ctx, 31, 0x329238u);
    ctx->pc = 0x2F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F52E0u, 0x329230u, 0x329238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329238u;
label_329238:
    // 0x329238: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x329238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32923c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32923cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x329240: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x329240u;
    SET_GPR_U32(ctx, 31, 0x329248u);
    ctx->pc = 0x329244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329240u;
    // 0x329244: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x329240u, 0x329248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329248u;
label_329248:
    // 0x329248: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x329248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x32924c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x32924cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x329250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329254: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329254u;
    SET_GPR_U32(ctx, 31, 0x32925Cu);
    ctx->pc = 0x329258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329254u;
    // 0x329258: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329254u, 0x32925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32925Cu;
label_32925c:
    // 0x32925c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32925cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329260: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x329260u;
    SET_GPR_U32(ctx, 31, 0x329268u);
    ctx->pc = 0x329264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329260u;
    // 0x329264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x329260u, 0x329268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329268u;
label_329268:
    // 0x329268: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x329268u;
    SET_GPR_U32(ctx, 31, 0x329270u);
    ctx->pc = 0x32926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329268u;
    // 0x32926c: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x329268u, 0x329270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329270u;
label_329270:
    // 0x329270: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x329270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329278: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329278u;
    SET_GPR_U32(ctx, 31, 0x329280u);
    ctx->pc = 0x32927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329278u;
    // 0x32927c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329278u, 0x329280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329280u;
label_329280:
    // 0x329280: 0xc0bd4bc  jal         func_2F52F0
    ctx->pc = 0x329280u;
    SET_GPR_U32(ctx, 31, 0x329288u);
    ctx->pc = 0x2F52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F52F0u, 0x329280u, 0x329288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329288u;
label_329288:
    // 0x329288: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x329288u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x32928c: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x32928cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x329290: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x329290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x329294: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x329294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x329298: 0x0  nop
    ctx->pc = 0x329298u;
    // NOP
    // 0x32929c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x32929cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3292a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3292A0u;
    {
        const bool branch_taken_0x3292a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3292A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292A0u;
        // 0x3292a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3292a0) {
            ctx->pc = 0x3292ACu;
            goto label_3292ac;
        }
    }
    ctx->pc = 0x3292A8u;
    // 0x3292a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3292a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3292ac:
    // 0x3292ac: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x3292ACu;
    {
        const bool branch_taken_0x3292ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3292ac) {
            ctx->pc = 0x3292E0u;
            goto label_3292e0;
        }
    }
    ctx->pc = 0x3292B4u;
    // 0x3292b4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3292b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3292b8: 0xc440fbdc  lwc1        $f0, -0x424($v0)
    ctx->pc = 0x3292b8u;
    { uint32_t bits = FAST_READ32(0xC7FBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3292bc: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x3292bcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3292c0: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x3292c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x3292c4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x3292c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x3292c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3292c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3292cc: 0x0  nop
    ctx->pc = 0x3292ccu;
    // NOP
    // 0x3292d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3292d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3292d4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x3292D4u;
    {
        const bool branch_taken_0x3292d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3292D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292D4u;
        // 0x3292d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3292d4) {
            ctx->pc = 0x3292E0u;
            goto label_3292e0;
        }
    }
    ctx->pc = 0x3292DCu;
    // 0x3292dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3292dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3292e0:
    // 0x3292e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3292e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3292e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3292E4u;
    SET_GPR_U32(ctx, 31, 0x3292ECu);
    ctx->pc = 0x3292E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3292E4u;
    // 0x3292e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3292E4u, 0x3292ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3292ECu;
label_3292ec:
    // 0x3292ec: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x3292ECu;
    SET_GPR_U32(ctx, 31, 0x3292F4u);
    ctx->pc = 0x3292F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3292ECu;
    // 0x3292f0: 0x8fa4006c  lw          $a0, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x3292ECu, 0x3292F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3292F4u;
label_3292f4:
    // 0x3292f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3292f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3292f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3292f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3292fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3292FCu;
    SET_GPR_U32(ctx, 31, 0x329304u);
    ctx->pc = 0x329300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3292FCu;
    // 0x329300: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3292FCu, 0x329304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329304u;
label_329304:
    // 0x329304: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x329304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x329308: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x329308u;
    SET_GPR_U32(ctx, 31, 0x329310u);
    ctx->pc = 0x32930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329308u;
    // 0x32930c: 0xc7ac0060  lwc1        $f12, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x329308u, 0x329310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329310u;
label_329310:
    // 0x329310: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x329310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329318: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329318u;
    SET_GPR_U32(ctx, 31, 0x329320u);
    ctx->pc = 0x32931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329318u;
    // 0x32931c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329318u, 0x329320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329320u;
label_329320:
    // 0x329320: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x329320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329324: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x329324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x329328: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x329328u;
    SET_GPR_U32(ctx, 31, 0x329330u);
    ctx->pc = 0x32932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329328u;
    // 0x32932c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x329328u, 0x329330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329330u;
label_329330:
    // 0x329330: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x329330u;
    SET_GPR_U32(ctx, 31, 0x329338u);
    ctx->pc = 0x329334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329330u;
    // 0x329334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x329330u, 0x329338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329338u;
label_329338:
    // 0x329338: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x329338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32933c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329340: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x329340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329348: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x329348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32934c: 0x3e00008  jr          $ra
    ctx->pc = 0x32934Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32934Cu;
        // 0x329350: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32934Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329354u;
    // 0x329354: 0x0  nop
    ctx->pc = 0x329354u;
    // NOP
    // 0x329358: 0x0  nop
    ctx->pc = 0x329358u;
    // NOP
    // 0x32935c: 0x0  nop
    ctx->pc = 0x32935cu;
    // NOP
    ctx->pc = 0x329360u;
}
