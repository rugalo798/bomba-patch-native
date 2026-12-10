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

// Function: sub_0010F300
// Address: 0x10f300 - 0x10f420
void sub_0010F300_0x10f300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F300_0x10f300");
#endif

    switch (ctx->pc) {
        case 0x10f300u: goto label_10f300;
        case 0x10f304u: goto label_10f304;
        case 0x10f308u: goto label_10f308;
        case 0x10f30cu: goto label_10f30c;
        case 0x10f310u: goto label_10f310;
        case 0x10f314u: goto label_10f314;
        case 0x10f318u: goto label_10f318;
        case 0x10f31cu: goto label_10f31c;
        case 0x10f320u: goto label_10f320;
        case 0x10f324u: goto label_10f324;
        case 0x10f328u: goto label_10f328;
        case 0x10f32cu: goto label_10f32c;
        case 0x10f330u: goto label_10f330;
        case 0x10f334u: goto label_10f334;
        case 0x10f338u: goto label_10f338;
        case 0x10f33cu: goto label_10f33c;
        case 0x10f340u: goto label_10f340;
        case 0x10f344u: goto label_10f344;
        case 0x10f348u: goto label_10f348;
        case 0x10f34cu: goto label_10f34c;
        case 0x10f350u: goto label_10f350;
        case 0x10f354u: goto label_10f354;
        case 0x10f358u: goto label_10f358;
        case 0x10f35cu: goto label_10f35c;
        case 0x10f360u: goto label_10f360;
        case 0x10f364u: goto label_10f364;
        case 0x10f368u: goto label_10f368;
        case 0x10f36cu: goto label_10f36c;
        case 0x10f370u: goto label_10f370;
        case 0x10f374u: goto label_10f374;
        case 0x10f378u: goto label_10f378;
        case 0x10f37cu: goto label_10f37c;
        case 0x10f380u: goto label_10f380;
        case 0x10f384u: goto label_10f384;
        case 0x10f388u: goto label_10f388;
        case 0x10f38cu: goto label_10f38c;
        case 0x10f390u: goto label_10f390;
        case 0x10f394u: goto label_10f394;
        case 0x10f398u: goto label_10f398;
        case 0x10f39cu: goto label_10f39c;
        case 0x10f3a0u: goto label_10f3a0;
        case 0x10f3a4u: goto label_10f3a4;
        case 0x10f3a8u: goto label_10f3a8;
        case 0x10f3acu: goto label_10f3ac;
        case 0x10f3b0u: goto label_10f3b0;
        case 0x10f3b4u: goto label_10f3b4;
        case 0x10f3b8u: goto label_10f3b8;
        case 0x10f3bcu: goto label_10f3bc;
        case 0x10f3c0u: goto label_10f3c0;
        case 0x10f3c4u: goto label_10f3c4;
        case 0x10f3c8u: goto label_10f3c8;
        case 0x10f3ccu: goto label_10f3cc;
        case 0x10f3d0u: goto label_10f3d0;
        case 0x10f3d4u: goto label_10f3d4;
        case 0x10f3d8u: goto label_10f3d8;
        case 0x10f3dcu: goto label_10f3dc;
        case 0x10f3e0u: goto label_10f3e0;
        case 0x10f3e4u: goto label_10f3e4;
        case 0x10f3e8u: goto label_10f3e8;
        case 0x10f3ecu: goto label_10f3ec;
        case 0x10f3f0u: goto label_10f3f0;
        case 0x10f3f4u: goto label_10f3f4;
        case 0x10f3f8u: goto label_10f3f8;
        case 0x10f3fcu: goto label_10f3fc;
        case 0x10f400u: goto label_10f400;
        case 0x10f404u: goto label_10f404;
        case 0x10f408u: goto label_10f408;
        case 0x10f40cu: goto label_10f40c;
        case 0x10f410u: goto label_10f410;
        case 0x10f414u: goto label_10f414;
        case 0x10f418u: goto label_10f418;
        case 0x10f41cu: goto label_10f41c;
        default: break;
    }

    ctx->pc = 0x10f300u;

label_10f300:
    // 0x10f300: 0x3c1a003d  lui         $k0, 0x3D
    ctx->pc = 0x10f300u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)61 << 16));
label_10f304:
    // 0x10f304: 0x275a0480  addiu       $k0, $k0, 0x480
    ctx->pc = 0x10f304u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 1152));
label_10f308:
    // 0x10f308: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x10f308u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_10f30c:
    // 0x10f30c: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x10f30cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_10f310:
    // 0x10f310: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x10f310u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_10f314:
    // 0x10f314: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x10f314u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_10f318:
    // 0x10f318: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x10f318u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_10f31c:
    // 0x10f31c: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x10f31cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_10f320:
    // 0x10f320: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x10f320u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_10f324:
    // 0x10f324: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x10f324u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_10f328:
    // 0x10f328: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x10f328u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_10f32c:
    // 0x10f32c: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x10f32cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_10f330:
    // 0x10f330: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x10f330u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_10f334:
    // 0x10f334: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x10f334u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_10f338:
    // 0x10f338: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x10f338u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_10f33c:
    // 0x10f33c: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x10f33cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_10f340:
    // 0x10f340: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x10f340u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_10f344:
    // 0x10f344: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x10f344u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_10f348:
    // 0x10f348: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x10f348u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_10f34c:
    // 0x10f34c: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x10f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_10f350:
    // 0x10f350: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x10f350u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_10f354:
    // 0x10f354: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x10f354u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_10f358:
    // 0x10f358: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x10f358u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_10f35c:
    // 0x10f35c: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x10f35cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_10f360:
    // 0x10f360: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x10f360u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_10f364:
    // 0x10f364: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x10f364u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_10f368:
    // 0x10f368: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x10f368u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_10f36c:
    // 0x10f36c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x10f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_10f370:
    // 0x10f370: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x10f370u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_10f374:
    // 0x10f374: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x10f374u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_10f378:
    // 0x10f378: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x10f378u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_10f37c:
    // 0x10f37c: 0x1010  mfhi        $v0
    ctx->pc = 0x10f37cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_10f380:
    // 0x10f380: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f384:
    // 0x10f384: 0xfc220680  sd          $v0, 0x680($at)
    ctx->pc = 0x10f384u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1664), GPR_U64(ctx, 2));
label_10f388:
    // 0x10f388: 0x70001010  mfhi1       $v0
    ctx->pc = 0x10f388u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_10f38c:
    // 0x10f38c: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f38cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f390:
    // 0x10f390: 0xfc220688  sd          $v0, 0x688($at)
    ctx->pc = 0x10f390u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1672), GPR_U64(ctx, 2));
label_10f394:
    // 0x10f394: 0x1012  mflo        $v0
    ctx->pc = 0x10f394u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_10f398:
    // 0x10f398: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f39c:
    // 0x10f39c: 0xfc220690  sd          $v0, 0x690($at)
    ctx->pc = 0x10f39cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1680), GPR_U64(ctx, 2));
label_10f3a0:
    // 0x10f3a0: 0x70001012  mflo1       $v0
    ctx->pc = 0x10f3a0u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_10f3a4:
    // 0x10f3a4: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f3a8:
    // 0x10f3a8: 0xfc220698  sd          $v0, 0x698($at)
    ctx->pc = 0x10f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1688), GPR_U64(ctx, 2));
label_10f3ac:
    // 0x10f3ac: 0x1028  mfsa        $v0
    ctx->pc = 0x10f3acu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_10f3b0:
    // 0x10f3b0: 0x3c01003d  lui         $at, 0x3D
    ctx->pc = 0x10f3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)61 << 16));
label_10f3b4:
    // 0x10f3b4: 0xfc2206a0  sd          $v0, 0x6A0($at)
    ctx->pc = 0x10f3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 1696), GPR_U64(ctx, 2));
label_10f3b8:
    // 0x10f3b8: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x10f3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_10f3bc:
    // 0x10f3bc: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x10f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_10f3c0:
    // 0x10f3c0: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x10f3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_10f3c4:
    // 0x10f3c4: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x10f3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_10f3c8:
    // 0x10f3c8: 0x4008b800  mfc0        $t0, Reserved23
    ctx->pc = 0x10f3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_badpaddr);
label_10f3cc:
    // 0x10f3cc: 0x3c09003d  lui         $t1, 0x3D
    ctx->pc = 0x10f3ccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)61 << 16));
label_10f3d0:
    // 0x10f3d0: 0x25290480  addiu       $t1, $t1, 0x480
    ctx->pc = 0x10f3d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1152));
label_10f3d4:
    // 0x10f3d4: 0x3c010011  lui         $at, 0x11
    ctx->pc = 0x10f3d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17 << 16));
label_10f3d8:
    // 0x10f3d8: 0x2421f3fc  addiu       $at, $at, -0xC04
    ctx->pc = 0x10f3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 4294964220));
label_10f3dc:
    // 0x10f3dc: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x10f3dcu;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_10f3e0:
    // 0x10f3e0: 0x40f  sync.p
    ctx->pc = 0x10f3e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f3e4:
    // 0x10f3e4: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x10f3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_10f3e8:
    // 0x10f3e8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x10f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_10f3ec:
    // 0x10f3ec: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x10f3ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_10f3f0:
    // 0x10f3f0: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x10f3f0u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_10f3f4:
    // 0x10f3f4: 0x40f  sync.p
    ctx->pc = 0x10f3f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10f3f8:
    // 0x10f3f8: 0x42000018  eret
    ctx->pc = 0x10f3f8u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_10f3fc:
    // 0x10f3fc: 0x30a2007c  andi        $v0, $a1, 0x7C
    ctx->pc = 0x10f3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)124);
label_10f400:
    // 0x10f400: 0x3c010035  lui         $at, 0x35
    ctx->pc = 0x10f400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)53 << 16));
label_10f404:
    // 0x10f404: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x10f404u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_10f408:
    // 0x10f408: 0x8c213f70  lw          $at, 0x3F70($at)
    ctx->pc = 0x10f408u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16240)));
label_10f40c:
    // 0x10f40c: 0x3c1d003d  lui         $sp, 0x3D
    ctx->pc = 0x10f40cu;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)61 << 16));
label_10f410:
    // 0x10f410: 0x20f809  jalr        $at
label_10f414:
    if (ctx->pc == 0x10F414u) {
        ctx->pc = 0x10F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F410u;
        // 0x10f414: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10F418u;
        goto label_10f418;
    }
    ctx->pc = 0x10F410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x10F418u);
        ctx->pc = 0x10F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F410u;
        // 0x10f414: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F410u, 0x10F418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10F418u;
label_10f418:
    // 0x10f418: 0x3ffffcd  break       1023, 1023
    ctx->pc = 0x10f418u;
    runtime->handleBreak(rdram, ctx);
label_10f41c:
    // 0x10f41c: 0x0  nop
    ctx->pc = 0x10f41cu;
    // NOP
    ctx->pc = 0x10f420u;
}
