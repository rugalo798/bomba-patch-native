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

// Function: sub_00136330
// Address: 0x136330 - 0x136570
void sub_00136330_0x136330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136330_0x136330");
#endif

    switch (ctx->pc) {
        case 0x136358u: goto label_136358;
        case 0x136364u: goto label_136364;
        case 0x1363bcu: goto label_1363bc;
        case 0x1363e0u: goto label_1363e0;
        case 0x1363e8u: goto label_1363e8;
        case 0x1363f0u: goto label_1363f0;
        case 0x1363f8u: goto label_1363f8;
        case 0x136400u: goto label_136400;
        case 0x136408u: goto label_136408;
        case 0x136418u: goto label_136418;
        case 0x136424u: goto label_136424;
        case 0x136434u: goto label_136434;
        case 0x136448u: goto label_136448;
        case 0x136458u: goto label_136458;
        case 0x136498u: goto label_136498;
        case 0x1364dcu: goto label_1364dc;
        case 0x136510u: goto label_136510;
        case 0x136534u: goto label_136534;
        case 0x13653cu: goto label_13653c;
        case 0x136544u: goto label_136544;
        case 0x13654cu: goto label_13654c;
        default: break;
    }

    ctx->pc = 0x136330u;

    // 0x136330: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x136330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x136334: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x136334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x136338: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x136338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13633c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x136340: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x136340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x136344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x136344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x136348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x136348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13634c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13634cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136350: 0xc04e5e0  jal         func_139780
    ctx->pc = 0x136350u;
    SET_GPR_U32(ctx, 31, 0x136358u);
    ctx->pc = 0x136354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136350u;
    // 0x136354: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139780u, 0x136350u, 0x136358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136358u;
label_136358:
    // 0x136358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x136358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13635c: 0x1a00001c  blez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x13635Cu;
    {
        const bool branch_taken_0x13635c = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x13635c) {
            ctx->pc = 0x1363D0u;
            goto label_1363d0;
        }
    }
    ctx->pc = 0x136364u;
label_136364:
    // 0x136364: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136368: 0x8c42cbc0  lw          $v0, -0x3440($v0)
    ctx->pc = 0x136368u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBC0u));
    // 0x13636c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13636Cu;
    {
        const bool branch_taken_0x13636c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13636c) {
            ctx->pc = 0x136390u;
            goto label_136390;
        }
    }
    ctx->pc = 0x136374u;
    // 0x136374: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136378: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13637c: 0x8c63cbc4  lw          $v1, -0x343C($v1)
    ctx->pc = 0x13637cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBC4u));
    // 0x136380: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x136380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x136384: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x136384u;
    {
        const bool branch_taken_0x136384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136384u;
        // 0x136388: 0xac43cbc4  sw          $v1, -0x343C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953924), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136384) {
            ctx->pc = 0x1363A8u;
            goto label_1363a8;
        }
    }
    ctx->pc = 0x13638Cu;
    // 0x13638c: 0x0  nop
    ctx->pc = 0x13638cu;
    // NOP
label_136390:
    // 0x136390: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136394: 0x8c43cbc4  lw          $v1, -0x343C($v0)
    ctx->pc = 0x136394u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBC4u));
    // 0x136398: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13639c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13639cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1363a0: 0xac43cbc4  sw          $v1, -0x343C($v0)
    ctx->pc = 0x1363a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DCBC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBC4u, _value); } while (0);
    // 0x1363a4: 0x0  nop
    ctx->pc = 0x1363a4u;
    // NOP
label_1363a8:
    // 0x1363a8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1363a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1363ac: 0x8c44cbc4  lw          $a0, -0x343C($v0)
    ctx->pc = 0x1363acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCBC4u));
    // 0x1363b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1363b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1363b4: 0xc0493f0  jal         func_124FC0
    ctx->pc = 0x1363B4u;
    SET_GPR_U32(ctx, 31, 0x1363BCu);
    ctx->pc = 0x1363B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363B4u;
    // 0x1363b8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124FC0u, 0x1363B4u, 0x1363BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1363BCu;
label_1363bc:
    // 0x1363bc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1363bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1363c0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1363c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1363c4: 0x1e00ffe7  bgtz        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1363C4u;
    {
        const bool branch_taken_0x1363c4 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x1363C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363C4u;
        // 0x1363c8: 0xac62cbc4  sw          $v0, -0x343C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953924), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1363c4) {
            ctx->pc = 0x136364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136364;
        }
    }
    ctx->pc = 0x1363CCu;
    // 0x1363cc: 0x0  nop
    ctx->pc = 0x1363ccu;
    // NOP
label_1363d0:
    // 0x1363d0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1363d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1363d4: 0x8c70cbc4  lw          $s0, -0x343C($v1)
    ctx->pc = 0x1363d4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4DCBC4u));
    // 0x1363d8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1363D8u;
    {
        const bool branch_taken_0x1363d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1363d8) {
            ctx->pc = 0x1363E8u;
            goto label_1363e8;
        }
    }
    ctx->pc = 0x1363E0u;
label_1363e0:
    // 0x1363e0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1363E0u;
    {
        const bool branch_taken_0x1363e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1363E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363E0u;
        // 0x1363e4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1363e0) {
            ctx->pc = 0x13654Cu;
            goto label_13654c;
        }
    }
    ctx->pc = 0x1363E8u;
label_1363e8:
    // 0x1363e8: 0xc04ee34  jal         func_13B8D0
    ctx->pc = 0x1363E8u;
    SET_GPR_U32(ctx, 31, 0x1363F0u);
    ctx->pc = 0x13B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8D0u, 0x1363E8u, 0x1363F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1363F0u;
label_1363f0:
    // 0x1363f0: 0xc04ee2c  jal         func_13B8B0
    ctx->pc = 0x1363F0u;
    SET_GPR_U32(ctx, 31, 0x1363F8u);
    ctx->pc = 0x1363F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363F0u;
    // 0x1363f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8B0u, 0x1363F0u, 0x1363F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1363F8u;
label_1363f8:
    // 0x1363f8: 0xc04ee30  jal         func_13B8C0
    ctx->pc = 0x1363F8u;
    SET_GPR_U32(ctx, 31, 0x136400u);
    ctx->pc = 0x1363FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363F8u;
    // 0x1363fc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8C0u, 0x1363F8u, 0x136400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136400u;
label_136400:
    // 0x136400: 0xc04ee28  jal         func_13B8A0
    ctx->pc = 0x136400u;
    SET_GPR_U32(ctx, 31, 0x136408u);
    ctx->pc = 0x136404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136400u;
    // 0x136404: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8A0u, 0x136400u, 0x136408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136408u;
label_136408:
    // 0x136408: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x136408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13640c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13640cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136410: 0xc040d4e  jal         func_103538
    ctx->pc = 0x136410u;
    SET_GPR_U32(ctx, 31, 0x136418u);
    ctx->pc = 0x136414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136410u;
    // 0x136414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x136410u, 0x136418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136418u;
label_136418:
    // 0x136418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x136418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13641c: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x13641Cu;
    SET_GPR_U32(ctx, 31, 0x136424u);
    ctx->pc = 0x136420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13641Cu;
    // 0x136420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x13641Cu, 0x136424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136424u;
label_136424:
    // 0x136424: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x136424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x136428: 0x78458890  lq          $a1, -0x7770($v0)
    ctx->pc = 0x136428u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358890u));
    // 0x13642c: 0xc040dde  jal         func_103778
    ctx->pc = 0x13642Cu;
    SET_GPR_U32(ctx, 31, 0x136434u);
    ctx->pc = 0x136430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13642Cu;
    // 0x136430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x13642Cu, 0x136434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136434u;
label_136434:
    // 0x136434: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x136434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x136438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x136438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13643c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13643cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x136440: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136440u;
    SET_GPR_U32(ctx, 31, 0x136448u);
    ctx->pc = 0x136444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136440u;
    // 0x136444: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136440u, 0x136448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136448u;
label_136448:
    // 0x136448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x136448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13644c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13644cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136450: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136450u;
    SET_GPR_U32(ctx, 31, 0x136458u);
    ctx->pc = 0x136454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136450u;
    // 0x136454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136450u, 0x136458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136458u;
label_136458:
    // 0x136458: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x136458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x13645c: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x13645cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x136460: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x136460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x136464: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x136464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x136468: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13646c: 0x3983c  dsll32      $s3, $v1, 0
    ctx->pc = 0x13646cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 0));
    // 0x136470: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x136470u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x136474: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x136474u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x136478: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x136478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x13647c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13647cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136480: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x136480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136484: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x136484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x136488: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13648c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13648cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x136490: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136490u;
    SET_GPR_U32(ctx, 31, 0x136498u);
    ctx->pc = 0x136494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136490u;
    // 0x136494: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136490u, 0x136498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136498u;
label_136498:
    // 0x136498: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x136498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x13649c: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x13649cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1364a0: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1364a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1364a4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1364a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1364a8: 0x3903c  dsll32      $s2, $v1, 0
    ctx->pc = 0x1364a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1364ac: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1364acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1364b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1364b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1364b4: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x1364b4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1364b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1364b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1364bc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1364bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1364c0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1364c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1364c4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1364c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1364c8: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x1364c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x1364cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1364ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1364d0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1364d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1364d4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1364D4u;
    SET_GPR_U32(ctx, 31, 0x1364DCu);
    ctx->pc = 0x1364D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1364D4u;
    // 0x1364d8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1364D4u, 0x1364DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1364DCu;
label_1364dc:
    // 0x1364dc: 0x2901823  subu        $v1, $s4, $s0
    ctx->pc = 0x1364dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1364e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1364e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1364e4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1364e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1364e8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1364e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1364ec: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1364ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1364f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1364f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1364f4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1364f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1364f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1364f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1364fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1364fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136500: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x136500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x136504: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x136504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x136508: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136508u;
    SET_GPR_U32(ctx, 31, 0x136510u);
    ctx->pc = 0x13650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136508u;
    // 0x13650c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136508u, 0x136510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136510u;
label_136510:
    // 0x136510: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x136510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x136514: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x136514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x136518: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x136518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13651c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13651cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136520: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x136520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x136524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x136524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136528: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x136528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13652c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13652Cu;
    SET_GPR_U32(ctx, 31, 0x136534u);
    ctx->pc = 0x136530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13652Cu;
    // 0x136530: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13652Cu, 0x136534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136534u;
label_136534:
    // 0x136534: 0xc040de4  jal         func_103790
    ctx->pc = 0x136534u;
    SET_GPR_U32(ctx, 31, 0x13653Cu);
    ctx->pc = 0x136538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136534u;
    // 0x136538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x136534u, 0x13653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13653Cu;
label_13653c:
    // 0x13653c: 0xc040dd2  jal         func_103748
    ctx->pc = 0x13653Cu;
    SET_GPR_U32(ctx, 31, 0x136544u);
    ctx->pc = 0x136540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13653Cu;
    // 0x136540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x13653Cu, 0x136544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136544u;
label_136544:
    // 0x136544: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x136544u;
    {
        const bool branch_taken_0x136544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136544) {
            ctx->pc = 0x1363E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1363e0;
        }
    }
    ctx->pc = 0x13654Cu;
label_13654c:
    // 0x13654c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13654cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136550: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x136550u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136554: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x136554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x136558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13655c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13655cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136560: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136564: 0x3e00008  jr          $ra
    ctx->pc = 0x136564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136564u;
        // 0x136568: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13656Cu;
    // 0x13656c: 0x0  nop
    ctx->pc = 0x13656cu;
    // NOP
    ctx->pc = 0x136570u;
}
