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

// Function: sub_0021C350
// Address: 0x21c350 - 0x21c620
void sub_0021C350_0x21c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C350_0x21c350");
#endif

    switch (ctx->pc) {
        case 0x21c380u: goto label_21c380;
        case 0x21c394u: goto label_21c394;
        case 0x21c39cu: goto label_21c39c;
        case 0x21c3b0u: goto label_21c3b0;
        case 0x21c3e0u: goto label_21c3e0;
        case 0x21c3f4u: goto label_21c3f4;
        case 0x21c3fcu: goto label_21c3fc;
        case 0x21c410u: goto label_21c410;
        case 0x21c430u: goto label_21c430;
        case 0x21c448u: goto label_21c448;
        case 0x21c450u: goto label_21c450;
        case 0x21c458u: goto label_21c458;
        case 0x21c4c8u: goto label_21c4c8;
        case 0x21c4d0u: goto label_21c4d0;
        case 0x21c4ecu: goto label_21c4ec;
        case 0x21c4f4u: goto label_21c4f4;
        case 0x21c508u: goto label_21c508;
        case 0x21c528u: goto label_21c528;
        case 0x21c540u: goto label_21c540;
        case 0x21c548u: goto label_21c548;
        case 0x21c550u: goto label_21c550;
        case 0x21c5b0u: goto label_21c5b0;
        case 0x21c5b8u: goto label_21c5b8;
        case 0x21c5e4u: goto label_21c5e4;
        default: break;
    }

    ctx->pc = 0x21c350u;

    // 0x21c350: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21c354: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21c354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21c358: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21c358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21c35c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c360: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x21c360u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c364: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c368: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21c368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c36c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c374: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x21c374u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x21c378: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C378u;
    SET_GPR_U32(ctx, 31, 0x21C380u);
    ctx->pc = 0x21C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C378u;
    // 0x21c37c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C378u, 0x21C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C380u;
label_21c380:
    // 0x21c380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c384: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x21C384u;
    {
        const bool branch_taken_0x21c384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c384) {
            ctx->pc = 0x21C478u;
            goto label_21c478;
        }
    }
    ctx->pc = 0x21C38Cu;
    // 0x21c38c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x21c38cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21c390: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21c390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c394:
    // 0x21c394: 0xc087500  jal         func_21D400
    ctx->pc = 0x21C394u;
    SET_GPR_U32(ctx, 31, 0x21C39Cu);
    ctx->pc = 0x21C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C394u;
    // 0x21c398: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x21C394u, 0x21C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C39Cu;
label_21c39c:
    // 0x21c39c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21c39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c3a0: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C3A0u;
    {
        const bool branch_taken_0x21c3a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c3a0) {
            ctx->pc = 0x21C3B0u;
            goto label_21c3b0;
        }
    }
    ctx->pc = 0x21C3A8u;
    // 0x21c3a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C3A8u;
    {
        const bool branch_taken_0x21c3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3A8u;
        // 0x21c3ac: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c3a8) {
            ctx->pc = 0x21C3C8u;
            goto label_21c3c8;
        }
    }
    ctx->pc = 0x21C3B0u;
label_21c3b0:
    // 0x21c3b0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x21c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21c3b4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x21c3b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21c3b8: 0x2a430048  slti        $v1, $s2, 0x48
    ctx->pc = 0x21c3b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x21c3bc: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x21C3BCu;
    {
        const bool branch_taken_0x21c3bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c3bc) {
            ctx->pc = 0x21C394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c394;
        }
    }
    ctx->pc = 0x21C3C4u;
    // 0x21c3c4: 0x0  nop
    ctx->pc = 0x21c3c4u;
    // NOP
label_21c3c8:
    // 0x21c3c8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21c3c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c3cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21c3d0: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x21C3D0u;
    {
        const bool branch_taken_0x21c3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c3d0) {
            ctx->pc = 0x21C478u;
            goto label_21c478;
        }
    }
    ctx->pc = 0x21C3D8u;
    // 0x21c3d8: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C3D8u;
    SET_GPR_U32(ctx, 31, 0x21C3E0u);
    ctx->pc = 0x21C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3D8u;
    // 0x21c3dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C3D8u, 0x21C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3E0u;
label_21c3e0:
    // 0x21c3e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21c3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3e4: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21C3E4u;
    {
        const bool branch_taken_0x21c3e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c3e4) {
            ctx->pc = 0x21C478u;
            goto label_21c478;
        }
    }
    ctx->pc = 0x21C3ECu;
    // 0x21c3ec: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C3ECu;
    SET_GPR_U32(ctx, 31, 0x21C3F4u);
    ctx->pc = 0x21C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3ECu;
    // 0x21c3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C3ECu, 0x21C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3F4u;
label_21c3f4:
    // 0x21c3f4: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C3F4u;
    SET_GPR_U32(ctx, 31, 0x21C3FCu);
    ctx->pc = 0x21C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3F4u;
    // 0x21c3f8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C3F4u, 0x21C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3FCu;
label_21c3fc:
    // 0x21c3fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c400: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C400u;
    {
        const bool branch_taken_0x21c400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c400) {
            ctx->pc = 0x21C410u;
            goto label_21c410;
        }
    }
    ctx->pc = 0x21C408u;
    // 0x21c408: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21C408u;
    {
        const bool branch_taken_0x21c408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C408u;
        // 0x21c40c: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c408) {
            ctx->pc = 0x21C430u;
            goto label_21c430;
        }
    }
    ctx->pc = 0x21C410u;
label_21c410:
    // 0x21c410: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x21C410u;
    {
        const bool branch_taken_0x21c410 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c410) {
            ctx->pc = 0x21C448u;
            goto label_21c448;
        }
    }
    ctx->pc = 0x21C418u;
    // 0x21c418: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x21c418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x21c41c: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21c41cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c420: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21C420u;
    {
        const bool branch_taken_0x21c420 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c420) {
            ctx->pc = 0x21C450u;
            goto label_21c450;
        }
    }
    ctx->pc = 0x21C428u;
    // 0x21c428: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x21c428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x21c42c: 0x906304b1  lbu         $v1, 0x4B1($v1)
    ctx->pc = 0x21c42cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1201)));
label_21c430:
    // 0x21c430: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21c430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21c434: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x21c434u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c438: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C438u;
    {
        const bool branch_taken_0x21c438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c438) {
            ctx->pc = 0x21C458u;
            goto label_21c458;
        }
    }
    ctx->pc = 0x21C440u;
    // 0x21c440: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21C440u;
    {
        const bool branch_taken_0x21c440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C440u;
        // 0x21c444: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c440) {
            ctx->pc = 0x21C47Cu;
            goto label_21c47c;
        }
    }
    ctx->pc = 0x21C448u;
label_21c448:
    // 0x21c448: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x21C448u;
    {
        const bool branch_taken_0x21c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C448u;
        // 0x21c44c: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c448) {
            ctx->pc = 0x21C430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c430;
        }
    }
    ctx->pc = 0x21C450u;
label_21c450:
    // 0x21c450: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x21C450u;
    {
        const bool branch_taken_0x21c450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C450u;
        // 0x21c454: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c450) {
            ctx->pc = 0x21C430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c430;
        }
    }
    ctx->pc = 0x21C458u;
label_21c458:
    // 0x21c458: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x21c458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x21c45c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c460: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c464: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c468: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c46c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c470: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21c470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21c474: 0xa07301e7  sb          $s3, 0x1E7($v1)
    ctx->pc = 0x21c474u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 487), (uint8_t)GPR_U32(ctx, 19));
label_21c478:
    // 0x21c478: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_21c47c:
    // 0x21c47c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21c47cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c480: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c484: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c48c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c490: 0x3e00008  jr          $ra
    ctx->pc = 0x21C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C490u;
        // 0x21c494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C498u;
    // 0x21c498: 0x0  nop
    ctx->pc = 0x21c498u;
    // NOP
    // 0x21c49c: 0x0  nop
    ctx->pc = 0x21c49cu;
    // NOP
    // 0x21c4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21c4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21c4a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21c4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21c4a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c4ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c4b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21c4b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c4b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21c4b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21c4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4c0: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C4C0u;
    SET_GPR_U32(ctx, 31, 0x21C4C8u);
    ctx->pc = 0x21C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4C0u;
    // 0x21c4c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C4C0u, 0x21C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4C8u;
label_21c4c8:
    // 0x21c4c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C4C8u;
    SET_GPR_U32(ctx, 31, 0x21C4D0u);
    ctx->pc = 0x21C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4C8u;
    // 0x21c4cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C4C8u, 0x21C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4D0u;
label_21c4d0:
    // 0x21c4d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c4d4: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x21C4D4u;
    {
        const bool branch_taken_0x21c4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c4d4) {
            ctx->pc = 0x21C56Cu;
            goto label_21c56c;
        }
    }
    ctx->pc = 0x21C4DCu;
    // 0x21c4dc: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21C4DCu;
    {
        const bool branch_taken_0x21c4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4dc) {
            ctx->pc = 0x21C56Cu;
            goto label_21c56c;
        }
    }
    ctx->pc = 0x21C4E4u;
    // 0x21c4e4: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C4E4u;
    SET_GPR_U32(ctx, 31, 0x21C4ECu);
    ctx->pc = 0x21C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4E4u;
    // 0x21c4e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C4E4u, 0x21C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4ECu;
label_21c4ec:
    // 0x21c4ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C4ECu;
    SET_GPR_U32(ctx, 31, 0x21C4F4u);
    ctx->pc = 0x21C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C4ECu;
    // 0x21c4f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C4ECu, 0x21C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C4F4u;
label_21c4f4:
    // 0x21c4f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c4f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C4F8u;
    {
        const bool branch_taken_0x21c4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c4f8) {
            ctx->pc = 0x21C508u;
            goto label_21c508;
        }
    }
    ctx->pc = 0x21C500u;
    // 0x21c500: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21C500u;
    {
        const bool branch_taken_0x21c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C500u;
        // 0x21c504: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c500) {
            ctx->pc = 0x21C528u;
            goto label_21c528;
        }
    }
    ctx->pc = 0x21C508u;
label_21c508:
    // 0x21c508: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x21C508u;
    {
        const bool branch_taken_0x21c508 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c508) {
            ctx->pc = 0x21C540u;
            goto label_21c540;
        }
    }
    ctx->pc = 0x21C510u;
    // 0x21c510: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x21c510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21c514: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21c514u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c518: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x21C518u;
    {
        const bool branch_taken_0x21c518 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c518) {
            ctx->pc = 0x21C548u;
            goto label_21c548;
        }
    }
    ctx->pc = 0x21C520u;
    // 0x21c520: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x21c520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x21c524: 0x906304b1  lbu         $v1, 0x4B1($v1)
    ctx->pc = 0x21c524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1201)));
label_21c528:
    // 0x21c528: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21c528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21c52c: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x21c52cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c530: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C530u;
    {
        const bool branch_taken_0x21c530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c530) {
            ctx->pc = 0x21C550u;
            goto label_21c550;
        }
    }
    ctx->pc = 0x21C538u;
    // 0x21c538: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21C538u;
    {
        const bool branch_taken_0x21c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C538u;
        // 0x21c53c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c538) {
            ctx->pc = 0x21C570u;
            goto label_21c570;
        }
    }
    ctx->pc = 0x21C540u;
label_21c540:
    // 0x21c540: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x21C540u;
    {
        const bool branch_taken_0x21c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C540u;
        // 0x21c544: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c540) {
            ctx->pc = 0x21C528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c528;
        }
    }
    ctx->pc = 0x21C548u;
label_21c548:
    // 0x21c548: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x21C548u;
    {
        const bool branch_taken_0x21c548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C548u;
        // 0x21c54c: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c548) {
            ctx->pc = 0x21C528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c528;
        }
    }
    ctx->pc = 0x21C550u;
label_21c550:
    // 0x21c550: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c558: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c55c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c560: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c564: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21c564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21c568: 0xa07101e7  sb          $s1, 0x1E7($v1)
    ctx->pc = 0x21c568u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 487), (uint8_t)GPR_U32(ctx, 17));
label_21c56c:
    // 0x21c56c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21c56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_21c570:
    // 0x21c570: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c574: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c57c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c580: 0x3e00008  jr          $ra
    ctx->pc = 0x21C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C580u;
        // 0x21c584: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C588u;
    // 0x21c588: 0x0  nop
    ctx->pc = 0x21c588u;
    // NOP
    // 0x21c58c: 0x0  nop
    ctx->pc = 0x21c58cu;
    // NOP
    // 0x21c590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21c594: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21c594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21c598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c59c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c5a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c5a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21c5a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c5a8: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C5A8u;
    SET_GPR_U32(ctx, 31, 0x21C5B0u);
    ctx->pc = 0x21C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5A8u;
    // 0x21c5ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C5A8u, 0x21C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5B0u;
label_21c5b0:
    // 0x21c5b0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C5B0u;
    SET_GPR_U32(ctx, 31, 0x21C5B8u);
    ctx->pc = 0x21C5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C5B0u;
    // 0x21c5b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C5B0u, 0x21C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5B8u;
label_21c5b8:
    // 0x21c5b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c5bc: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21C5BCu;
    {
        const bool branch_taken_0x21c5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c5bc) {
            ctx->pc = 0x21C600u;
            goto label_21c600;
        }
    }
    ctx->pc = 0x21C5C4u;
    // 0x21c5c4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x21C5C4u;
    {
        const bool branch_taken_0x21c5c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c5c4) {
            ctx->pc = 0x21C600u;
            goto label_21c600;
        }
    }
    ctx->pc = 0x21C5CCu;
    // 0x21c5cc: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x21c5ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21c5d0: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x21c5d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c5d4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C5D4u;
    {
        const bool branch_taken_0x21c5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c5d4) {
            ctx->pc = 0x21C5E4u;
            goto label_21c5e4;
        }
    }
    ctx->pc = 0x21C5DCu;
    // 0x21c5dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21C5DCu;
    {
        const bool branch_taken_0x21c5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C5DCu;
        // 0x21c5e0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c5dc) {
            ctx->pc = 0x21C604u;
            goto label_21c604;
        }
    }
    ctx->pc = 0x21C5E4u;
label_21c5e4:
    // 0x21c5e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c5e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c5ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c5f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c5f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c5f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21c5fc: 0xa07101e7  sb          $s1, 0x1E7($v1)
    ctx->pc = 0x21c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 487), (uint8_t)GPR_U32(ctx, 17));
label_21c600:
    // 0x21c600: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21c600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_21c604:
    // 0x21c604: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c60c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c610: 0x3e00008  jr          $ra
    ctx->pc = 0x21C610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C610u;
        // 0x21c614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C618u;
    // 0x21c618: 0x0  nop
    ctx->pc = 0x21c618u;
    // NOP
    // 0x21c61c: 0x0  nop
    ctx->pc = 0x21c61cu;
    // NOP
    ctx->pc = 0x21c620u;
}
