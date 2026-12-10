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

// Function: sub_00337310
// Address: 0x337310 - 0x337780
void sub_00337310_0x337310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337310_0x337310");
#endif

    switch (ctx->pc) {
        case 0x337350u: goto label_337350;
        case 0x337374u: goto label_337374;
        case 0x337380u: goto label_337380;
        case 0x337388u: goto label_337388;
        case 0x337390u: goto label_337390;
        case 0x3373b4u: goto label_3373b4;
        case 0x3373e8u: goto label_3373e8;
        case 0x3373f8u: goto label_3373f8;
        case 0x33740cu: goto label_33740c;
        case 0x337428u: goto label_337428;
        case 0x337450u: goto label_337450;
        case 0x337468u: goto label_337468;
        case 0x337484u: goto label_337484;
        case 0x337498u: goto label_337498;
        case 0x3374c8u: goto label_3374c8;
        case 0x3374e0u: goto label_3374e0;
        case 0x337508u: goto label_337508;
        case 0x337514u: goto label_337514;
        case 0x33751cu: goto label_33751c;
        case 0x337524u: goto label_337524;
        case 0x337534u: goto label_337534;
        case 0x337560u: goto label_337560;
        case 0x33759cu: goto label_33759c;
        case 0x3375a4u: goto label_3375a4;
        case 0x3375b0u: goto label_3375b0;
        case 0x3375c8u: goto label_3375c8;
        case 0x3375d0u: goto label_3375d0;
        case 0x3375e0u: goto label_3375e0;
        case 0x337610u: goto label_337610;
        case 0x337640u: goto label_337640;
        case 0x337690u: goto label_337690;
        case 0x337698u: goto label_337698;
        case 0x3376a8u: goto label_3376a8;
        case 0x3376b0u: goto label_3376b0;
        case 0x3376c8u: goto label_3376c8;
        case 0x337700u: goto label_337700;
        case 0x337710u: goto label_337710;
        case 0x337720u: goto label_337720;
        case 0x337730u: goto label_337730;
        case 0x337740u: goto label_337740;
        case 0x337750u: goto label_337750;
        case 0x337758u: goto label_337758;
        default: break;
    }

    ctx->pc = 0x337310u;

label_337310:
    // 0x337310: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x337310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x337314: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x337314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x337318: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x337318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x33731c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33731cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x337320: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x337320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x337324: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x337324u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337328: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x337328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33732c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x33732cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337330: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x337330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x337334: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x337334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x337338: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33733c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x33733cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x337344: 0x24a5a900  addiu       $a1, $a1, -0x5700
    ctx->pc = 0x337344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945024));
    // 0x337348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x337348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33734c: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x33734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_337350:
    // 0x337350: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x337350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x337354: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x337354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x337358: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x337358u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x33735c: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x33735cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x337360: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x337360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x337364: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x337364u;
    {
        const bool branch_taken_0x337364 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x337364) {
            ctx->pc = 0x337350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337350;
        }
    }
    ctx->pc = 0x33736Cu;
    // 0x33736c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x33736Cu;
    SET_GPR_U32(ctx, 31, 0x337374u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x33736Cu, 0x337374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337374u;
label_337374:
    // 0x337374: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x337374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x337378: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337378u;
    {
        const bool branch_taken_0x337378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337378) {
            ctx->pc = 0x337388u;
            goto label_337388;
        }
    }
    ctx->pc = 0x337380u;
label_337380:
    // 0x337380: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x337380u;
    {
        const bool branch_taken_0x337380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337380u;
        // 0x337384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337380) {
            ctx->pc = 0x337538u;
            goto label_337538;
        }
    }
    ctx->pc = 0x337388u;
label_337388:
    // 0x337388: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x337388u;
    SET_GPR_U32(ctx, 31, 0x337390u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x337388u, 0x337390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337390u;
label_337390:
    // 0x337390: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x337390u;
    {
        const bool branch_taken_0x337390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337390) {
            ctx->pc = 0x337380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337380;
        }
    }
    ctx->pc = 0x337398u;
    // 0x337398: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x337398u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x33739c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3373a0: 0x5242005e  beql        $s2, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x3373A0u;
    {
        const bool branch_taken_0x3373a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3373a0) {
            ctx->pc = 0x3373A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3373A0u;
            // 0x3373a4: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33751Cu;
            goto label_33751c;
        }
    }
    ctx->pc = 0x3373A8u;
    // 0x3373a8: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x3373a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x3373ac: 0xc0bd46c  jal         func_2F51B0
    ctx->pc = 0x3373ACu;
    SET_GPR_U32(ctx, 31, 0x3373B4u);
    ctx->pc = 0x3373B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373ACu;
    // 0x3373b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F51B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F51B0u, 0x3373ACu, 0x3373B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373B4u;
label_3373b4:
    // 0x3373b4: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x3373b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x3373b8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x3373b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3373bc: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x3373BCu;
    {
        const bool branch_taken_0x3373bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3373C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3373BCu;
        // 0x3373c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3373bc) {
            ctx->pc = 0x337500u;
            goto label_337500;
        }
    }
    ctx->pc = 0x3373C4u;
    // 0x3373c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3373c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3373c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3373c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3373cc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x3373ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x3373d0: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x3373d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x3373d4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x3373d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3373d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3373d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3373dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3373dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3373e0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x3373e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x3373e4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x3373e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3373e8:
    // 0x3373e8: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x3373e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x3373ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3373ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3373f0: 0xc0bd454  jal         func_2F5150
    ctx->pc = 0x3373F0u;
    SET_GPR_U32(ctx, 31, 0x3373F8u);
    ctx->pc = 0x3373F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3373F0u;
    // 0x3373f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5150u, 0x3373F0u, 0x3373F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3373F8u;
label_3373f8:
    // 0x3373f8: 0x93a6009f  lbu         $a2, 0x9F($sp)
    ctx->pc = 0x3373f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x3373fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3373fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337400: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x337400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337404: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x337404u;
    SET_GPR_U32(ctx, 31, 0x33740Cu);
    ctx->pc = 0x337408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337404u;
    // 0x337408: 0x3c070080  lui         $a3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x337404u, 0x33740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33740Cu;
label_33740c:
    // 0x33740c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x33740cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337410: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x337410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x337414: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x337414u;
    {
        const bool branch_taken_0x337414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337414) {
            ctx->pc = 0x337418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337414u;
            // 0x337418: 0x93a3009f  lbu         $v1, 0x9F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337428u;
            goto label_337428;
        }
    }
    ctx->pc = 0x33741Cu;
    // 0x33741c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x337420: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x337420u;
    {
        const bool branch_taken_0x337420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337420u;
        // 0x337424: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337420) {
            ctx->pc = 0x337538u;
            goto label_337538;
        }
    }
    ctx->pc = 0x337428u;
label_337428:
    // 0x337428: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x337428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x33742c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33742cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337434: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x337434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x337438: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x337438u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33743c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x33743cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x337440: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x337440u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337444: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x337444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x337448: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x337448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x33744c: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x33744cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
label_337450:
    // 0x337450: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x337450u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x337454: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x337454u;
    {
        const bool branch_taken_0x337454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x337454) {
            ctx->pc = 0x337458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337454u;
            // 0x337458: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337468u;
            goto label_337468;
        }
    }
    ctx->pc = 0x33745Cu;
    // 0x33745c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33745cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x337460: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x337460u;
    {
        const bool branch_taken_0x337460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337460u;
        // 0x337464: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337460) {
            ctx->pc = 0x337538u;
            goto label_337538;
        }
    }
    ctx->pc = 0x337468u;
label_337468:
    // 0x337468: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x337468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x33746c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x33746Cu;
    {
        const bool branch_taken_0x33746c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33746Cu;
        // 0x337470: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33746c) {
            ctx->pc = 0x337450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337450;
        }
    }
    ctx->pc = 0x337474u;
    // 0x337474: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x337474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x337478: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x337478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33747c: 0xc0bd444  jal         func_2F5110
    ctx->pc = 0x33747Cu;
    SET_GPR_U32(ctx, 31, 0x337484u);
    ctx->pc = 0x337480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33747Cu;
    // 0x337480: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5110u, 0x33747Cu, 0x337484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337484u;
label_337484:
    // 0x337484: 0x93a6009f  lbu         $a2, 0x9F($sp)
    ctx->pc = 0x337484u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x337488: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33748c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x33748cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337490: 0xc0c2a1c  jal         func_30A870
    ctx->pc = 0x337490u;
    SET_GPR_U32(ctx, 31, 0x337498u);
    ctx->pc = 0x337494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337490u;
    // 0x337494: 0x3c070080  lui         $a3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A870u, 0x337490u, 0x337498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337498u;
label_337498:
    // 0x337498: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x337498u;
    {
        const bool branch_taken_0x337498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337498) {
            ctx->pc = 0x33749Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337498u;
            // 0x33749c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337534u;
            goto label_337534;
        }
    }
    ctx->pc = 0x3374A0u;
    // 0x3374a0: 0x93a3009f  lbu         $v1, 0x9F($sp)
    ctx->pc = 0x3374a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x3374a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3374a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3374a8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x3374a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3374ac: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x3374acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3374b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x3374b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3374b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3374b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3374b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3374b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3374bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3374bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3374c0: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x3374c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x3374c4: 0x0  nop
    ctx->pc = 0x3374c4u;
    // NOP
label_3374c8:
    // 0x3374c8: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x3374c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3374cc: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3374CCu;
    {
        const bool branch_taken_0x3374cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3374cc) {
            ctx->pc = 0x3374D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3374CCu;
            // 0x3374d0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3374E0u;
            goto label_3374e0;
        }
    }
    ctx->pc = 0x3374D4u;
    // 0x3374d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3374d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3374d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3374D8u;
    {
        const bool branch_taken_0x3374d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374D8u;
        // 0x3374dc: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374d8) {
            ctx->pc = 0x337538u;
            goto label_337538;
        }
    }
    ctx->pc = 0x3374E0u;
label_3374e0:
    // 0x3374e0: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x3374e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3374e4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3374E4u;
    {
        const bool branch_taken_0x3374e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3374E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374E4u;
        // 0x3374e8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374e4) {
            ctx->pc = 0x3374C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3374c8;
        }
    }
    ctx->pc = 0x3374ECu;
    // 0x3374ec: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x3374ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x3374f0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3374f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3374f4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x3374f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3374f8: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x3374F8u;
    {
        const bool branch_taken_0x3374f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3374f8) {
            ctx->pc = 0x3373E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3373e8;
        }
    }
    ctx->pc = 0x337500u;
label_337500:
    // 0x337500: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x337500u;
    SET_GPR_U32(ctx, 31, 0x337508u);
    ctx->pc = 0x337504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337500u;
    // 0x337504: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x337500u, 0x337508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337508u;
label_337508:
    // 0x337508: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x337508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x33750c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x337510: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x337510u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_337514:
    // 0x337514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x337514u;
    {
        const bool branch_taken_0x337514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337514u;
        // 0x337518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337514) {
            ctx->pc = 0x337538u;
            goto label_337538;
        }
    }
    ctx->pc = 0x33751Cu;
label_33751c:
    // 0x33751c: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x33751Cu;
    SET_GPR_U32(ctx, 31, 0x337524u);
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x33751Cu, 0x337524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337524u;
label_337524:
    // 0x337524: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x337524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337528: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x337528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33752c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x33752Cu;
    {
        const bool branch_taken_0x33752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33752Cu;
        // 0x337530: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33752c) {
            ctx->pc = 0x337514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337514;
        }
    }
    ctx->pc = 0x337534u;
label_337534:
    // 0x337534: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x337534u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_337538:
    // 0x337538: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x337538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33753c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33753cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x337540: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x337540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x337544: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x337544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x337548: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x337548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33754c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33754cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337550: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x337554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x337554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337558: 0x3e00008  jr          $ra
    ctx->pc = 0x337558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337558u;
        // 0x33755c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337560u;
label_337560:
    // 0x337560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x337560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x337564: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337568: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x337568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33756c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x337570: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x337570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x337574: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x337578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33757c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33757cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x337580: 0x904218f6  lbu         $v0, 0x18F6($v0)
    ctx->pc = 0x337580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5718F6u));
    // 0x337584: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x337584u;
    {
        const bool branch_taken_0x337584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337584u;
        // 0x337588: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337584) {
            ctx->pc = 0x3375A4u;
            goto label_3375a4;
        }
    }
    ctx->pc = 0x33758Cu;
    // 0x33758c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33758cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337590: 0x904218f7  lbu         $v0, 0x18F7($v0)
    ctx->pc = 0x337590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5718F7u));
    // 0x337594: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337594u;
    {
        const bool branch_taken_0x337594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337594) {
            ctx->pc = 0x3375A4u;
            goto label_3375a4;
        }
    }
    ctx->pc = 0x33759Cu;
label_33759c:
    // 0x33759c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x33759Cu;
    {
        const bool branch_taken_0x33759c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3375A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33759Cu;
        // 0x3375a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33759c) {
            ctx->pc = 0x337758u;
            goto label_337758;
        }
    }
    ctx->pc = 0x3375A4u;
label_3375a4:
    // 0x3375a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3375a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3375a8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3375A8u;
    SET_GPR_U32(ctx, 31, 0x3375B0u);
    ctx->pc = 0x3375ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3375A8u;
    // 0x3375ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3375A8u, 0x3375B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3375B0u;
label_3375b0:
    // 0x3375b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3375B0u;
    {
        const bool branch_taken_0x3375b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3375b0) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x3375B8u;
    // 0x3375b8: 0x8e930044  lw          $s3, 0x44($s4)
    ctx->pc = 0x3375b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x3375bc: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x3375bcu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x3375c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3375c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3375c4: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x3375c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_3375c8:
    // 0x3375c8: 0xc0bd40c  jal         func_2F5030
    ctx->pc = 0x3375C8u;
    SET_GPR_U32(ctx, 31, 0x3375D0u);
    ctx->pc = 0x3375CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3375C8u;
    // 0x3375cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5030u, 0x3375C8u, 0x3375D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3375D0u;
label_3375d0:
    // 0x3375d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3375d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3375d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3375d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3375d8: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x3375D8u;
    {
        const bool branch_taken_0x3375d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3375d8) {
            ctx->pc = 0x3375DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3375D8u;
            // 0x3375dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337690u;
            goto label_337690;
        }
    }
    ctx->pc = 0x3375E0u;
label_3375e0:
    // 0x3375e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3375e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3375e4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x3375e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3375e8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3375E8u;
    {
        const bool branch_taken_0x3375e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3375ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375E8u;
        // 0x3375ec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3375e8) {
            ctx->pc = 0x3375C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3375c8;
        }
    }
    ctx->pc = 0x3375F0u;
    // 0x3375f0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x3375f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3375f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3375F4u;
    {
        const bool branch_taken_0x3375f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3375f4) {
            ctx->pc = 0x337608u;
            goto label_337608;
        }
    }
    ctx->pc = 0x3375FCu;
    // 0x3375fc: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x3375fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x337600: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x337600u;
    {
        const bool branch_taken_0x337600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337600) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x337608u;
label_337608:
    // 0x337608: 0xc0bcf04  jal         func_2F3C10
    ctx->pc = 0x337608u;
    SET_GPR_U32(ctx, 31, 0x337610u);
    ctx->pc = 0x33760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337608u;
    // 0x33760c: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C10u, 0x337608u, 0x337610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337610u;
label_337610:
    // 0x337610: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x337610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x337614: 0xc46c0010  lwc1        $f12, 0x10($v1)
    ctx->pc = 0x337614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x337618: 0x46006045  abs.s       $f1, $f12
    ctx->pc = 0x337618u;
    ctx->f[1] = FPU_ABS_S(ctx->f[12]);
    // 0x33761c: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x33761cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x337620: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x337620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x337624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x337624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x337628: 0x0  nop
    ctx->pc = 0x337628u;
    // NOP
    // 0x33762c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x33762cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x337630: 0x4500ffda  bc1f        . + 4 + (-0x26 << 2)
    ctx->pc = 0x337630u;
    {
        const bool branch_taken_0x337630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x337630) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x337638u;
    // 0x337638: 0xc0c8fc8  jal         func_323F20
    ctx->pc = 0x337638u;
    SET_GPR_U32(ctx, 31, 0x337640u);
    ctx->pc = 0x33763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337638u;
    // 0x33763c: 0xc46d0018  lwc1        $f13, 0x18($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F20u, 0x337638u, 0x337640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337640u;
label_337640:
    // 0x337640: 0x1040ffd6  beqz        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x337640u;
    {
        const bool branch_taken_0x337640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337640) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x337648u;
    // 0x337648: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x337648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33764c: 0x3c0246ff  lui         $v0, 0x46FF
    ctx->pc = 0x33764cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18175 << 16));
    // 0x337650: 0x3442fe00  ori         $v0, $v0, 0xFE00
    ctx->pc = 0x337650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65024);
    // 0x337654: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x337654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x337658: 0x0  nop
    ctx->pc = 0x337658u;
    // NOP
    // 0x33765c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x33765cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x337660: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x337660u;
    {
        const bool branch_taken_0x337660 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x337660) {
            ctx->pc = 0x3376A8u;
            goto label_3376a8;
        }
    }
    ctx->pc = 0x337668u;
    // 0x337668: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x337668u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x33766c: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x33766cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x337670: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x337670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x337674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x337674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x337678: 0x0  nop
    ctx->pc = 0x337678u;
    // NOP
    // 0x33767c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x33767cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x337680: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x337680u;
    {
        const bool branch_taken_0x337680 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x337680) {
            ctx->pc = 0x3376A8u;
            goto label_3376a8;
        }
    }
    ctx->pc = 0x337688u;
    // 0x337688: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x337688u;
    {
        const bool branch_taken_0x337688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337688u;
        // 0x33768c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337688) {
            ctx->pc = 0x337758u;
            goto label_337758;
        }
    }
    ctx->pc = 0x337690u;
label_337690:
    // 0x337690: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x337690u;
    SET_GPR_U32(ctx, 31, 0x337698u);
    ctx->pc = 0x337694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337690u;
    // 0x337694: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x337690u, 0x337698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337698u;
label_337698:
    // 0x337698: 0x1040ffd1  beqz        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x337698u;
    {
        const bool branch_taken_0x337698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337698) {
            ctx->pc = 0x3375E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3375e0;
        }
    }
    ctx->pc = 0x3376A0u;
    // 0x3376a0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x3376A0u;
    {
        const bool branch_taken_0x3376a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3376A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376A0u;
        // 0x3376a4: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3376a0) {
            ctx->pc = 0x3375E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3375e0;
        }
    }
    ctx->pc = 0x3376A8u;
label_3376a8:
    // 0x3376a8: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x3376A8u;
    SET_GPR_U32(ctx, 31, 0x3376B0u);
    ctx->pc = 0x3376ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3376A8u;
    // 0x3376ac: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x3376A8u, 0x3376B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3376B0u;
label_3376b0:
    // 0x3376b0: 0x1040ffba  beqz        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x3376B0u;
    {
        const bool branch_taken_0x3376b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3376b0) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x3376B8u;
    // 0x3376b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3376b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3376bc: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x3376bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x3376c0: 0xc0cdcc4  jal         func_337310
    ctx->pc = 0x3376C0u;
    SET_GPR_U32(ctx, 31, 0x3376C8u);
    ctx->pc = 0x3376C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3376C0u;
    // 0x3376c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337310u;
    goto label_337310;
    ctx->pc = 0x3376C8u;
label_3376c8:
    // 0x3376c8: 0x1040ffb4  beqz        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x3376C8u;
    {
        const bool branch_taken_0x3376c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3376c8) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x3376D0u;
    // 0x3376d0: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x3376d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x3376d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3376d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3376d8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x3376d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x3376dc: 0x3444004d  ori         $a0, $v0, 0x4D
    ctx->pc = 0x3376dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)77);
    // 0x3376e0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3376e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3376e4: 0x2463a8f8  addiu       $v1, $v1, -0x5708
    ctx->pc = 0x3376e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945016));
    // 0x3376e8: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3376e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3376ec: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3376ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3376f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3376f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3376f4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3376f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3376f8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3376F8u;
    SET_GPR_U32(ctx, 31, 0x337700u);
    ctx->pc = 0x3376FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3376F8u;
    // 0x3376fc: 0x24e76cf8  addiu       $a3, $a3, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3376F8u, 0x337700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337700u;
label_337700:
    // 0x337700: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337704: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x337704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337708: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x337708u;
    SET_GPR_U32(ctx, 31, 0x337710u);
    ctx->pc = 0x33770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337708u;
    // 0x33770c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x337708u, 0x337710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337710u;
label_337710:
    // 0x337710: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x337710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x337714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x337714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337718: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x337718u;
    SET_GPR_U32(ctx, 31, 0x337720u);
    ctx->pc = 0x33771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337718u;
    // 0x33771c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x337718u, 0x337720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337720u;
label_337720:
    // 0x337720: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x337720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x337724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x337724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337728: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x337728u;
    SET_GPR_U32(ctx, 31, 0x337730u);
    ctx->pc = 0x33772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337728u;
    // 0x33772c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x337728u, 0x337730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337730u;
label_337730:
    // 0x337730: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x337730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x337734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x337734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337738: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x337738u;
    SET_GPR_U32(ctx, 31, 0x337740u);
    ctx->pc = 0x33773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337738u;
    // 0x33773c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x337738u, 0x337740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337740u;
label_337740:
    // 0x337740: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337748: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x337748u;
    SET_GPR_U32(ctx, 31, 0x337750u);
    ctx->pc = 0x33774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337748u;
    // 0x33774c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x337748u, 0x337750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337750u;
label_337750:
    // 0x337750: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x337750u;
    {
        const bool branch_taken_0x337750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x337750) {
            ctx->pc = 0x33759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33759c;
        }
    }
    ctx->pc = 0x337758u;
label_337758:
    // 0x337758: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x337758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33775c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33775cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x337760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x337760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x337764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x337764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33776c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33776cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337770: 0x3e00008  jr          $ra
    ctx->pc = 0x337770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337770u;
        // 0x337774: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337778u;
    // 0x337778: 0x0  nop
    ctx->pc = 0x337778u;
    // NOP
    // 0x33777c: 0x0  nop
    ctx->pc = 0x33777cu;
    // NOP
    ctx->pc = 0x337780u;
}
