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

// Function: sub_001A9300
// Address: 0x1a9300 - 0x1a95d0
void sub_001A9300_0x1a9300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9300_0x1a9300");
#endif

    switch (ctx->pc) {
        case 0x1a9348u: goto label_1a9348;
        case 0x1a9358u: goto label_1a9358;
        case 0x1a9368u: goto label_1a9368;
        case 0x1a9378u: goto label_1a9378;
        case 0x1a9388u: goto label_1a9388;
        case 0x1a9398u: goto label_1a9398;
        case 0x1a93b4u: goto label_1a93b4;
        case 0x1a93d0u: goto label_1a93d0;
        case 0x1a9410u: goto label_1a9410;
        case 0x1a9450u: goto label_1a9450;
        case 0x1a9468u: goto label_1a9468;
        case 0x1a9480u: goto label_1a9480;
        case 0x1a9498u: goto label_1a9498;
        case 0x1a94b0u: goto label_1a94b0;
        case 0x1a94c8u: goto label_1a94c8;
        case 0x1a94e0u: goto label_1a94e0;
        case 0x1a94f8u: goto label_1a94f8;
        case 0x1a9510u: goto label_1a9510;
        case 0x1a9548u: goto label_1a9548;
        case 0x1a9550u: goto label_1a9550;
        case 0x1a9558u: goto label_1a9558;
        case 0x1a9570u: goto label_1a9570;
        case 0x1a9580u: goto label_1a9580;
        case 0x1a9588u: goto label_1a9588;
        case 0x1a9598u: goto label_1a9598;
        case 0x1a95b0u: goto label_1a95b0;
        case 0x1a95b8u: goto label_1a95b8;
        default: break;
    }

    ctx->pc = 0x1a9300u;

    // 0x1a9300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a9300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a9304: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a9304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a9308: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a9308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a930c: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1a930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1a9310: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a9310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a9314: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1a9314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a9318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a931c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a931cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9320: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a9320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a9324: 0x24062511  addiu       $a2, $zero, 0x2511
    ctx->pc = 0x1a9324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    // 0x1a9328: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a9328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a932c: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x1a932cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a9330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a9334: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9338: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a9338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a933c: 0x90500066  lbu         $s0, 0x66($v0)
    ctx->pc = 0x1a933cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1a9340: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A9340u;
    SET_GPR_U32(ctx, 31, 0x1A9348u);
    ctx->pc = 0x1A9344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9340u;
    // 0x1a9344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A9340u, 0x1A9348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9348u;
label_1a9348:
    // 0x1a9348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a934c: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1a934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a9350: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A9350u;
    SET_GPR_U32(ctx, 31, 0x1A9358u);
    ctx->pc = 0x1A9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9350u;
    // 0x1a9354: 0x24062511  addiu       $a2, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A9350u, 0x1A9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9358u;
label_1a9358:
    // 0x1a9358: 0x26062512  addiu       $a2, $s0, 0x2512
    ctx->pc = 0x1a9358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9490));
    // 0x1a935c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a935cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9360: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9360u;
    SET_GPR_U32(ctx, 31, 0x1A9368u);
    ctx->pc = 0x1A9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9360u;
    // 0x1a9364: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9360u, 0x1A9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9368u;
label_1a9368:
    // 0x1a9368: 0x2606251c  addiu       $a2, $s0, 0x251C
    ctx->pc = 0x1a9368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9500));
    // 0x1a936c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a936cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9370: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9370u;
    SET_GPR_U32(ctx, 31, 0x1A9378u);
    ctx->pc = 0x1A9374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9370u;
    // 0x1a9374: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9370u, 0x1A9378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9378u;
label_1a9378:
    // 0x1a9378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a937c: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1a937cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a9380: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9380u;
    SET_GPR_U32(ctx, 31, 0x1A9388u);
    ctx->pc = 0x1A9384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9380u;
    // 0x1a9384: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9380u, 0x1A9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9388u;
label_1a9388:
    // 0x1a9388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a938c: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1a938cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a9390: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9390u;
    SET_GPR_U32(ctx, 31, 0x1A9398u);
    ctx->pc = 0x1A9394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9390u;
    // 0x1a9394: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9390u, 0x1A9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9398u;
label_1a9398:
    // 0x1a9398: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1a9398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1a939c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a939cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a93a0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a93a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a93a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a93a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93a8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a93a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a93ac: 0xc05e2d0  jal         func_178B40
    ctx->pc = 0x1A93ACu;
    SET_GPR_U32(ctx, 31, 0x1A93B4u);
    ctx->pc = 0x1A93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93ACu;
    // 0x1a93b0: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B40u, 0x1A93ACu, 0x1A93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93B4u;
label_1a93b4:
    // 0x1a93b4: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1a93b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1a93b8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a93b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a93bc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a93bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a93c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a93c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a93c8: 0xc05e2d0  jal         func_178B40
    ctx->pc = 0x1A93C8u;
    SET_GPR_U32(ctx, 31, 0x1A93D0u);
    ctx->pc = 0x1A93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93C8u;
    // 0x1a93cc: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B40u, 0x1A93C8u, 0x1A93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93D0u;
label_1a93d0:
    // 0x1a93d0: 0x92460000  lbu         $a2, 0x0($s2)
    ctx->pc = 0x1a93d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a93d4: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a93d8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a93d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a93dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a93dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93e0: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1a93e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a93e4: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1a93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1a93e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a93e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a93ec: 0x30c30007  andi        $v1, $a2, 0x7
    ctx->pc = 0x1a93ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1a93f0: 0x610c2  srl         $v0, $a2, 3
    ctx->pc = 0x1a93f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x1a93f4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1a93f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a93f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a93f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a93fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a93fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a9400: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a9400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a9404: 0x46031302  mul.s       $f12, $f2, $f3
    ctx->pc = 0x1a9404u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1a9408: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A9408u;
    SET_GPR_U32(ctx, 31, 0x1A9410u);
    ctx->pc = 0x1A940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9408u;
    // 0x1a940c: 0x46010342  mul.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A9408u, 0x1A9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9410u;
label_1a9410:
    // 0x1a9410: 0x92460000  lbu         $a2, 0x0($s2)
    ctx->pc = 0x1a9410u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a9414: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a9414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a9418: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a941c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a941cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9420: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1a9420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a9424: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1a9424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1a9428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a9428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a942c: 0x30c30007  andi        $v1, $a2, 0x7
    ctx->pc = 0x1a942cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1a9430: 0x610c2  srl         $v0, $a2, 3
    ctx->pc = 0x1a9430u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x1a9434: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1a9434u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a9438: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a943c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a943cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a9440: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a9440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a9444: 0x46031302  mul.s       $f12, $f2, $f3
    ctx->pc = 0x1a9444u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1a9448: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A9448u;
    SET_GPR_U32(ctx, 31, 0x1A9450u);
    ctx->pc = 0x1A944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9448u;
    // 0x1a944c: 0x46010342  mul.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A9448u, 0x1A9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9450u;
label_1a9450:
    // 0x1a9450: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a9450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a9454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a945c: 0x2406006a  addiu       $a2, $zero, 0x6A
    ctx->pc = 0x1a945cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a9460: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A9460u;
    SET_GPR_U32(ctx, 31, 0x1A9468u);
    ctx->pc = 0x1A9464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9460u;
    // 0x1a9464: 0x244724b8  addiu       $a3, $v0, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A9460u, 0x1A9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9468u;
label_1a9468:
    // 0x1a9468: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a9468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a946c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a946cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9474: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x1a9474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a9478: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A9478u;
    SET_GPR_U32(ctx, 31, 0x1A9480u);
    ctx->pc = 0x1A947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9478u;
    // 0x1a947c: 0x244724b8  addiu       $a3, $v0, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A9478u, 0x1A9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9480u;
label_1a9480:
    // 0x1a9480: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1a9480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a9484: 0x2406006a  addiu       $a2, $zero, 0x6A
    ctx->pc = 0x1a9484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a9488: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a9488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a948c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a948cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a9490: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A9490u;
    SET_GPR_U32(ctx, 31, 0x1A9498u);
    ctx->pc = 0x1A9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9490u;
    // 0x1a9494: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A9490u, 0x1A9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9498u;
label_1a9498:
    // 0x1a9498: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1a9498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a949c: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x1a949cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a94a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a94a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a94a4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a94a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a94a8: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A94A8u;
    SET_GPR_U32(ctx, 31, 0x1A94B0u);
    ctx->pc = 0x1A94ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94A8u;
    // 0x1a94ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A94A8u, 0x1A94B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94B0u;
label_1a94b0:
    // 0x1a94b0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a94b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a94b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a94b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a94b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a94bc: 0x2406006a  addiu       $a2, $zero, 0x6A
    ctx->pc = 0x1a94bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a94c0: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A94C0u;
    SET_GPR_U32(ctx, 31, 0x1A94C8u);
    ctx->pc = 0x1A94C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94C0u;
    // 0x1a94c4: 0x244724b8  addiu       $a3, $v0, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A94C0u, 0x1A94C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94C8u;
label_1a94c8:
    // 0x1a94c8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a94c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a94cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a94ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a94d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a94d4: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x1a94d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a94d8: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A94D8u;
    SET_GPR_U32(ctx, 31, 0x1A94E0u);
    ctx->pc = 0x1A94DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94D8u;
    // 0x1a94dc: 0x244724b8  addiu       $a3, $v0, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A94D8u, 0x1A94E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94E0u;
label_1a94e0:
    // 0x1a94e0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1a94e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a94e4: 0x2406006a  addiu       $a2, $zero, 0x6A
    ctx->pc = 0x1a94e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1a94e8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1a94e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a94ec: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1a94ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1a94f0: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A94F0u;
    SET_GPR_U32(ctx, 31, 0x1A94F8u);
    ctx->pc = 0x1A94F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94F0u;
    // 0x1a94f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A94F0u, 0x1A94F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94F8u;
label_1a94f8:
    // 0x1a94f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1a94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a94fc: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x1a94fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1a9500: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1a9500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a9504: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1a9504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1a9508: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A9508u;
    SET_GPR_U32(ctx, 31, 0x1A9510u);
    ctx->pc = 0x1A950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9508u;
    // 0x1a950c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A9508u, 0x1A9510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9510u;
label_1a9510:
    // 0x1a9510: 0x924301f2  lbu         $v1, 0x1F2($s2)
    ctx->pc = 0x1a9510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 498)));
    // 0x1a9514: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a9514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9518: 0x1066001b  beq         $v1, $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A9518u;
    {
        const bool branch_taken_0x1a9518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1a9518) {
            ctx->pc = 0x1A9588u;
            goto label_1a9588;
        }
    }
    ctx->pc = 0x1A9520u;
    // 0x1a9520: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a9520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a9524: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A9524u;
    {
        const bool branch_taken_0x1a9524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9524) {
            ctx->pc = 0x1A9588u;
            goto label_1a9588;
        }
    }
    ctx->pc = 0x1A952Cu;
    // 0x1a952c: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x1a952cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a9530: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9530u;
    {
        const bool branch_taken_0x1a9530 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9530) {
            ctx->pc = 0x1A9534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9530u;
            // 0x1a9534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9550u;
            goto label_1a9550;
        }
    }
    ctx->pc = 0x1A9538u;
    // 0x1a9538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a953c: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x1a953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1a9540: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9540u;
    SET_GPR_U32(ctx, 31, 0x1A9548u);
    ctx->pc = 0x1A9544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9540u;
    // 0x1a9544: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9540u, 0x1A9548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9548u;
label_1a9548:
    // 0x1a9548: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A9548u;
    {
        const bool branch_taken_0x1a9548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9548u;
        // 0x1a954c: 0x26062512  addiu       $a2, $s0, 0x2512 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9490));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9548) {
            ctx->pc = 0x1A9574u;
            goto label_1a9574;
        }
    }
    ctx->pc = 0x1A9550u;
label_1a9550:
    // 0x1a9550: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9550u;
    SET_GPR_U32(ctx, 31, 0x1A9558u);
    ctx->pc = 0x1A9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9550u;
    // 0x1a9554: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9550u, 0x1A9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9558u;
label_1a9558:
    // 0x1a9558: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a9558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a955c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a955cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9560: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a9560u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9564: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a9564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a9568: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A9568u;
    SET_GPR_U32(ctx, 31, 0x1A9570u);
    ctx->pc = 0x1A956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9568u;
    // 0x1a956c: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A9568u, 0x1A9570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9570u;
label_1a9570:
    // 0x1a9570: 0x26062512  addiu       $a2, $s0, 0x2512
    ctx->pc = 0x1a9570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9490));
label_1a9574:
    // 0x1a9574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9578: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9578u;
    SET_GPR_U32(ctx, 31, 0x1A9580u);
    ctx->pc = 0x1A957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9578u;
    // 0x1a957c: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9578u, 0x1A9580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9580u;
label_1a9580:
    // 0x1a9580: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A9580u;
    {
        const bool branch_taken_0x1a9580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9580u;
        // 0x1a9584: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9580) {
            ctx->pc = 0x1A95B8u;
            goto label_1a95b8;
        }
    }
    ctx->pc = 0x1A9588u;
label_1a9588:
    // 0x1a9588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a958c: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x1a958cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1a9590: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9590u;
    SET_GPR_U32(ctx, 31, 0x1A9598u);
    ctx->pc = 0x1A9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9590u;
    // 0x1a9594: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9590u, 0x1A9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9598u;
label_1a9598:
    // 0x1a9598: 0x3c02be00  lui         $v0, 0xBE00
    ctx->pc = 0x1a9598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48640 << 16));
    // 0x1a959c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a959cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a95a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a95a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a95a4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a95a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a95a8: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A95A8u;
    SET_GPR_U32(ctx, 31, 0x1A95B0u);
    ctx->pc = 0x1A95ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A95A8u;
    // 0x1a95ac: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A95A8u, 0x1A95B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A95B0u;
label_1a95b0:
    // 0x1a95b0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A95B0u;
    {
        const bool branch_taken_0x1a95b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a95b0) {
            ctx->pc = 0x1A9570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9570;
        }
    }
    ctx->pc = 0x1A95B8u;
label_1a95b8:
    // 0x1a95b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a95b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a95bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a95bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a95c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a95c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a95c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A95C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A95C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95C4u;
        // 0x1a95c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A95C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A95CCu;
    // 0x1a95cc: 0x0  nop
    ctx->pc = 0x1a95ccu;
    // NOP
    ctx->pc = 0x1a95d0u;
}
